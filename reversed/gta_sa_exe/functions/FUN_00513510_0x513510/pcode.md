_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00513510`

> **Function:** `FUN_00513510` | **Entry:** `0x513510` | **Total ops:** 758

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
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x513519` | **INT_ADD** | `(unique, 0x100009c7, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 1 | `0x513519` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x42a0000...` | Store value to memory address |
| 2 | `0x513519` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x513519` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x513519` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x513519` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x513519` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x51352f` | **INT_ADD** | `(unique, 0x100009cb, 4)` | `(ram, 0xb7cf28, 4), (const, 0x58c, 4)` | Integer addition |
| 8 | `0x51352f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x51352f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x513536` | **INT_ADD** | `(unique, 0x100009cf, 4)` | `(ram, 0xb7cd98, 4), (const, 0x58c, 4)` | Integer addition |
| 11 | `0x513536` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x513536` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x51353c` | **INT_ADD** | `(unique, 0x100009d3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x51353c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x51353c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x51353f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x513541` | **CBRANCH** | `` | `(ram, 0x513548, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x513543` | **INT_ADD** | `(unique, 0x100009db, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x513543` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100009db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x513546` | **BRANCH** | `` | `(ram, 0x51354b, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x513548` | **INT_ADD** | `(unique, 0x100009d7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x513548` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x51354b` | **INT_ADD** | `(unique, 0x100009df, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x51354b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x51354b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x51354b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x51354e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x513550` | **CBRANCH** | `` | `(ram, 0x513557, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x513552` | **INT_ADD** | `(unique, 0x100009e7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 30 | `0x513552` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x513555` | **BRANCH** | `` | `(ram, 0x51355a, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x513557` | **INT_ADD** | `(unique, 0x100009e3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x513557` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x51355a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x51355a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x51355a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x51355d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x51355d` | **FLOAT_SUB** | `(unique, 0x10000050, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 39 | `0x51355d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x513560` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x513560` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x513563` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x513563` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 44 | `0x513563` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x513566` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x513568` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 47 | `0x513568` | **FLOAT_SUB** | `(unique, 0x10000080, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x51357a` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 49 | `0x51357a` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x51357a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x51357a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x51357a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x51357a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000080, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x51357a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000006c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x51357a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000050, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x51357f` | **INT_ADD** | `(unique, 0x100009eb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x51357f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x51357f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x513582` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x513584` | **CBRANCH** | `` | `(ram, 0x51358b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x513586` | **INT_ADD** | `(unique, 0x100009f3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 62 | `0x513586` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x513589` | **BRANCH** | `` | `(ram, 0x51358e, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x51358b` | **INT_ADD** | `(unique, 0x100009ef, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x51358b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x51358e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 67 | `0x51358e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x513590` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x513590` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x513597` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x513597` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x51359a` | **INT_ADD** | `(unique, 0x100009f7, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 73 | `0x51359a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x51359a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x51359a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5135a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 77 | `0x5135a2` | **PTRSUB** | `(unique, 0x10000942, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x5135a2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000942, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x5135ad` | **INT_ADD** | `(unique, 0x100009fb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 80 | `0x5135ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x5135ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5135b4` | **INT_ADD** | `(unique, 0x100009ff, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 83 | `0x5135b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5135b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5135b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x5135b9` | **INT_ADD** | `(unique, 0x10000a03, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 87 | `0x5135b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x5135b9` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 89 | `0x5135b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5135bc` | **INT_ADD** | `(unique, 0x10000a07, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 91 | `0x5135bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5135bf` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x10000090, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x5135cd` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x5135db` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x5135e7` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x5135f5` | **FLOAT_SUB** | `(unique, 0x10000190, 4)` | `(unique, 0x17200, 4), (unique, 0x100000a4, 4)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x513601` | **FLOAT_SUB** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (unique, 0x100000e8, 4)` | Floating-point subtraction |
| | | | | | |
| 98 | `0x51360b` | **FLOAT_SUB** | `(unique, 0x10000180, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000168, 4)` | Floating-point subtraction |
| | | | | | |
| 99 | `0x513615` | **CBRANCH** | `` | `(ram, 0x51361a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x513617` | **INT_ADD** | `(unique, 0x10000a0b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 101 | `0x513617` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x51361a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x51361a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x51361c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x513622` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x513622` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x513625` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x513625` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x51362c` | **INT_ADD** | `(unique, 0x10000a0f, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 110 | `0x51362c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x51362c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x51362c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x513634` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 114 | `0x513634` | **PTRSUB** | `(unique, 0x10000946, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x513634` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000946, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x51363f` | **INT_ADD** | `(unique, 0x10000a13, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x51363f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x51363f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x513642` | **INT_ADD** | `(unique, 0x10000a17, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 120 | `0x513642` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x513642` | **FLOAT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 122 | `0x513642` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x513645` | **FLOAT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000019c, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 124 | `0x51365d` | **FLOAT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x100000a4, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x513667` | **FLOAT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x100000e8, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 126 | `0x51366f` | **FLOAT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x10000168, 4), (unique, 0x100001a0, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x513677` | **CBRANCH** | `` | `(ram, 0x51367e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x513679` | **INT_ADD** | `(unique, 0x10000a1f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 129 | `0x513679` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x51367c` | **BRANCH** | `` | `(ram, 0x513681, 1)` | Unconditional jump to target address |
| | | | | | |
| 131 | `0x51367e` | **INT_ADD** | `(unique, 0x10000a1b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 132 | `0x51367e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x513681` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 134 | `0x513681` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x513683` | **FLOAT_SUB** | `(unique, 0x100001dc, 4)` | `(unique, 0xa900, 4), (unique, 0x10000190, 4)` | Floating-point subtraction |
| | | | | | |
| 136 | `0x51368b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x51368b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x51368e` | **FLOAT_SUB** | `(unique, 0x100001e8, 4)` | `(unique, 0xa900, 4), (unique, 0x10000158, 4)` | Floating-point subtraction |
| | | | | | |
| 139 | `0x513696` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x513696` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x51369d` | **FLOAT_SUB** | `(unique, 0x100001f4, 4)` | `(unique, 0xa900, 4), (unique, 0x10000180, 4)` | Floating-point subtraction |
| | | | | | |
| 142 | `0x5136c0` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 143 | `0x5136c0` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5136c0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5136c0` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5136c0` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5136c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100000a4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5136c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5136c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5136c0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5136c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001dc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5136c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001e8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5136c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001f4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x5136c5` | **INT_ADD** | `(unique, 0x10000a23, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 155 | `0x5136c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x5136c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x5136c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x5136ca` | **CBRANCH** | `` | `(ram, 0x5136d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x5136cc` | **INT_ADD** | `(unique, 0x10000a2b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 160 | `0x5136cc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5136cf` | **BRANCH** | `` | `(ram, 0x5136d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x5136d1` | **INT_ADD** | `(unique, 0x10000a27, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 163 | `0x5136d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5136d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 165 | `0x5136d4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x5136d6` | **FLOAT_SUB** | `(unique, 0x10000204, 4)` | `(unique, 0xa900, 4), (unique, 0x100001d0, 4)` | Floating-point subtraction |
| | | | | | |
| 167 | `0x5136de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x5136de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x5136e1` | **FLOAT_SUB** | `(unique, 0x10000210, 4)` | `(unique, 0xa900, 4), (unique, 0x1000013c, 4)` | Floating-point subtraction |
| | | | | | |
| 170 | `0x5136e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x5136e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x5136f0` | **FLOAT_SUB** | `(unique, 0x1000021c, 4)` | `(unique, 0xa900, 4), (unique, 0x100001c4, 4)` | Floating-point subtraction |
| | | | | | |
| 173 | `0x51371c` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 174 | `0x51371c` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x51371c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x51371c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x51371c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x51371c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x51371c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x51371c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x51371c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x51371c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x51371c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x51371c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x51371c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000204, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x51371c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000210, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x51371c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000021c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x513725` | **FLOAT_SUB** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000158, 4), (unique, 0x1000013c, 4)` | Floating-point subtraction |
| | | | | | |
| 189 | `0x51372d` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x51373d` | **FLOAT_SUB** | `(unique, 0x10000238, 4)` | `(unique, 0x100001d0, 4), (unique, 0x10000190, 4)` | Floating-point subtraction |
| | | | | | |
| 191 | `0x513745` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 192 | `0x513745` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x513745` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x513745` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x513745` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x513745` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x513745` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000022c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x513745` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000238, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x513745` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x513745` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x513745` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x513745` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x513745` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x513745` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x513745` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x513745` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x513745` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x513745` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x51374e` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x513756` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 211 | `0x513756` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x513756` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x513756` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x513756` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x513756` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x513756` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x513756` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x513756` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x513756` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x513756` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x513756` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x513756` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x513756` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x513756` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x513756` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x513756` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x513756` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x51375b` | **INT_ADD** | `(unique, 0x10000a2f, 4)` | `(register, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 229 | `0x51375b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 230 | `0x51375b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 231 | `0x51375b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x513761` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 233 | `0x513761` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x513767` | **INT_ADD** | `(unique, 0x10000a33, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 235 | `0x513767` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x513767` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x51376a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 238 | `0x51376e` | **CALLOTHER** | `(unique, 0x10000a37, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 239 | `0x51376e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a37, 10)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x513770` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 241 | `0x513774` | **CALLOTHER** | `(unique, 0x10000a41, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 242 | `0x513774` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a41, 10)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x513776` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 244 | `0x513776` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 245 | `0x51377c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 246 | `0x51377c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 247 | `0x513782` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 248 | `0x513786` | **CBRANCH** | `` | `(ram, 0x51378d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x513788` | **INT_ADD** | `(unique, 0x10000a4f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 250 | `0x513788` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000a4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x51378b` | **BRANCH** | `` | `(ram, 0x513790, 1)` | Unconditional jump to target address |
| | | | | | |
| 252 | `0x51378d` | **INT_ADD** | `(unique, 0x10000a4b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 253 | `0x51378d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x513790` | **INT_ADD** | `(unique, 0x10000a53, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 255 | `0x513790` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x513790` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x513790` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x513793` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x513795` | **CBRANCH** | `` | `(ram, 0x51379c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x513797` | **INT_ADD** | `(unique, 0x10000a5b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 261 | `0x513797` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x51379a` | **BRANCH** | `` | `(ram, 0x51379f, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x51379c` | **INT_ADD** | `(unique, 0x10000a57, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 264 | `0x51379c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x51379f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 266 | `0x51379f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x5137a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 268 | `0x5137a2` | **FLOAT_SUB** | `(unique, 0x1000024c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 269 | `0x5137a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x5137a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x5137a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x5137a7` | **FLOAT_SUB** | `(unique, 0x100002b4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 273 | `0x5137a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x5137aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x5137aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x5137ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x5137ad` | **FLOAT_SUB** | `(unique, 0x100002d8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 278 | `0x5137ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x5137b2` | **FLOAT_MULT** | `(unique, 0x10000260, 4)` | `(unique, 0x1000024c, 4), (unique, 0x1000024c, 4)` | Floating-point multiplication |
| | | | | | |
| 280 | `0x5137b6` | **FLOAT_MULT** | `(unique, 0x100002c4, 4)` | `(unique, 0x100002d8, 4), (unique, 0x100002d8, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x5137b8` | **FLOAT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x100002c4, 4), (unique, 0x10000260, 4)` | Floating-point addition |
| | | | | | |
| 282 | `0x5137bc` | **FLOAT_MULT** | `(unique, 0x10000294, 4)` | `(unique, 0x100002b4, 4), (unique, 0x100002b4, 4)` | Floating-point multiplication |
| | | | | | |
| 283 | `0x5137be` | **FLOAT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x10000294, 4), (unique, 0x1000026c, 4)` | Floating-point addition |
| | | | | | |
| 284 | `0x5137c2` | **FLOAT_SQRT** | `(unique, 0x10000284, 4)` | `(unique, 0x10000278, 4)` | Floating-point square root |
| | | | | | |
| 285 | `0x5137d0` | **FLOAT_MULT** | `(unique, 0x100002f8, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| | | | | | |
| 286 | `0x5137dc` | **FLOAT_MULT** | `(unique, 0x1000038c, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| | | | | | |
| 287 | `0x5137e6` | **FLOAT_MULT** | `(unique, 0x100004e8, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| | | | | | |
| 288 | `0x5137f5` | **FLOAT_MULT** | `(unique, 0x10000528, 4)` | `(unique, 0x100002f8, 4), (unique, 0x10000284, 4)` | Floating-point multiplication |
| | | | | | |
| 289 | `0x5137ff` | **FLOAT_MULT** | `(unique, 0x100004d8, 4)` | `(unique, 0x1000038c, 4), (unique, 0x10000284, 4)` | Floating-point multiplication |
| | | | | | |
| 290 | `0x513807` | **FLOAT_MULT** | `(unique, 0x10000500, 4)` | `(unique, 0x100004e8, 4), (unique, 0x10000284, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x51380f` | **FLOAT_MULT** | `(unique, 0x10000534, 4)` | `(unique, 0x10000528, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 292 | `0x513819` | **FLOAT_MULT** | `(unique, 0x100005a0, 4)` | `(unique, 0x100004d8, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 293 | `0x513825` | **FLOAT_MULT** | `(unique, 0x10000514, 4)` | `(unique, 0x10000500, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 294 | `0x513835` | **FLOAT_SUB** | `(unique, 0x100005ac, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 295 | `0x513841` | **FLOAT_MULT** | `(unique, 0x100005b4, 4)` | `(unique, 0x100001d0, 4), (unique, 0x100005ac, 4)` | Floating-point multiplication |
| | | | | | |
| 296 | `0x513845` | **FLOAT_MULT** | `(unique, 0x100005d4, 4)` | `(unique, 0x100005ac, 4), (unique, 0x1000013c, 4)` | Floating-point multiplication |
| | | | | | |
| 297 | `0x51384f` | **FLOAT_MULT** | `(unique, 0x100005c8, 4)` | `(unique, 0x100005ac, 4), (unique, 0x100001c4, 4)` | Floating-point multiplication |
| | | | | | |
| 298 | `0x51385b` | **FLOAT_MULT** | `(unique, 0x10000618, 4)` | `(unique, 0xa900, 4), (unique, 0x10000190, 4)` | Floating-point multiplication |
| | | | | | |
| 299 | `0x513863` | **FLOAT_MULT** | `(unique, 0x10000630, 4)` | `(unique, 0xa900, 4), (unique, 0x10000158, 4)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x51386f` | **FLOAT_MULT** | `(unique, 0x1000063c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000180, 4)` | Floating-point multiplication |
| | | | | | |
| 301 | `0x513877` | **FLOAT_ADD** | `(unique, 0x10000604, 4)` | `(unique, 0x10000618, 4), (unique, 0x100005b4, 4)` | Floating-point addition |
| | | | | | |
| 302 | `0x513883` | **FLOAT_ADD** | `(unique, 0x10000648, 4)` | `(unique, 0x10000630, 4), (unique, 0x100005d4, 4)` | Floating-point addition |
| | | | | | |
| 303 | `0x51388f` | **INT_ADD** | `(unique, 0x10000a5f, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 304 | `0x51388f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x513895` | **FLOAT_ADD** | `(unique, 0x10000654, 4)` | `(unique, 0x1000063c, 4), (unique, 0x100005c8, 4)` | Floating-point addition |
| | | | | | |
| 306 | `0x5138a1` | **FLOAT_SUB** | `(unique, 0x10000590, 4)` | `(unique, 0x10000604, 4), (unique, 0x10000534, 4)` | Floating-point subtraction |
| | | | | | |
| 307 | `0x5138ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 308 | `0x5138ab` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5138ab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5138ab` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5138ab` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x5138b3` | **FLOAT_SUB** | `(unique, 0x10000660, 4)` | `(unique, 0x10000648, 4), (unique, 0x100005a0, 4)` | Floating-point subtraction |
| | | | | | |
| 313 | `0x5138c3` | **FLOAT_SUB** | `(unique, 0x1000066c, 4)` | `(unique, 0x10000654, 4), (unique, 0x10000514, 4)` | Floating-point subtraction |
| | | | | | |
| 314 | `0x5138c7` | **INT_ADD** | `(unique, 0x10000a63, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 315 | `0x5138c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 316 | `0x5138c7` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5138c7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5138c7` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5138c7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5138c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x5138d8` | **INT_ADD** | `(unique, 0x10000a67, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 322 | `0x5138d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 323 | `0x5138d8` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5138d8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5138d8` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5138d8` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5138d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x5138ed` | **FLOAT_MULT** | `(unique, 0x100006ec, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100005ac, 4)` | Floating-point multiplication |
| | | | | | |
| 329 | `0x5138f6` | **FLOAT_MULT** | `(unique, 0x100006f4, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100005ac, 4)` | Floating-point multiplication |
| | | | | | |
| 330 | `0x513903` | **FLOAT_MULT** | `(unique, 0x10000700, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100005ac, 4)` | Floating-point multiplication |
| | | | | | |
| 331 | `0x51390d` | **FLOAT_MULT** | `(unique, 0x10000770, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 332 | `0x513918` | **FLOAT_MULT** | `(unique, 0x10000784, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 333 | `0x513927` | **FLOAT_MULT** | `(unique, 0x10000790, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 334 | `0x51392f` | **FLOAT_ADD** | `(unique, 0x10000730, 4)` | `(unique, 0x10000770, 4), (unique, 0x100006ec, 4)` | Floating-point addition |
| | | | | | |
| 335 | `0x513939` | **FLOAT_ADD** | `(unique, 0x100004b8, 4)` | `(unique, 0x10000784, 4), (unique, 0x100006f4, 4)` | Floating-point addition |
| | | | | | |
| 336 | `0x513941` | **FLOAT_ADD** | `(unique, 0x1000079c, 4)` | `(unique, 0x10000790, 4), (unique, 0x10000700, 4)` | Floating-point addition |
| | | | | | |
| 337 | `0x51394f` | **FLOAT_SUB** | `(unique, 0x100007a8, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 338 | `0x513959` | **FLOAT_MULT** | `(unique, 0x10000758, 4)` | `(unique, 0x10000730, 4), (unique, 0x100007a8, 4)` | Floating-point multiplication |
| | | | | | |
| 339 | `0x513961` | **FLOAT_MULT** | `(unique, 0x10000494, 4)` | `(unique, 0x100004b8, 4), (unique, 0x100007a8, 4)` | Floating-point multiplication |
| | | | | | |
| 340 | `0x513969` | **FLOAT_MULT** | `(unique, 0x100007b4, 4)` | `(unique, 0x1000079c, 4), (unique, 0x100007a8, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x513975` | **FLOAT_ADD** | `(unique, 0x100007c0, 4)` | `(unique, 0x10000758, 4), (unique, 0x100002f8, 4)` | Floating-point addition |
| | | | | | |
| 342 | `0x51397d` | **FLOAT_ADD** | `(unique, 0x10000480, 4)` | `(unique, 0x10000494, 4), (unique, 0x1000038c, 4)` | Floating-point addition |
| | | | | | |
| 343 | `0x513987` | **FLOAT_ADD** | `(unique, 0x100006dc, 4)` | `(unique, 0x100007b4, 4), (unique, 0x100004e8, 4)` | Floating-point addition |
| | | | | | |
| 344 | `0x513995` | **INT_ADD** | `(unique, 0x10000a6b, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 345 | `0x513995` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x5139a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100007...` | Store value to memory address |
| 347 | `0x5139a1` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5139a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5139a1` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5139a1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x5139a7` | **INT_ADD** | `(unique, 0x10000a6f, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 352 | `0x5139a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 353 | `0x5139a7` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5139a7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5139a7` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5139a7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5139a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x5139ac` | **INT_ADD** | `(unique, 0x10000a73, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 359 | `0x5139ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 360 | `0x5139ac` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5139ac` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5139ac` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5139ac` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5139ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x5139af` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 366 | `0x5139af` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5139af` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5139af` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5139af` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000758, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000784, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100007b4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0xa900, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100006f4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000079c, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5139af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5139af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100004e8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x5139b4` | **INT_ADD** | `(unique, 0x10000a77, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 390 | `0x5139b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 391 | `0x5139b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x5139ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 393 | `0x5139bc` | **CBRANCH** | `` | `(ram, 0x5139cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x5139be` | **INT_ADD** | `(unique, 0x10000a87, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 395 | `0x5139be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x5139be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x5139c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 398 | `0x5139c3` | **CBRANCH** | `` | `(ram, 0x5139ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x5139c5` | **INT_ADD** | `(unique, 0x10000a8f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 400 | `0x5139c5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x5139c8` | **BRANCH** | `` | `(ram, 0x5139de, 1)` | Unconditional jump to target address |
| | | | | | |
| 402 | `0x5139ca` | **INT_ADD** | `(unique, 0x10000a8b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 403 | `0x5139ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x5139cd` | **BRANCH** | `` | `(ram, 0x5139de, 1)` | Unconditional jump to target address |
| | | | | | |
| 405 | `0x5139cf` | **INT_ADD** | `(unique, 0x10000a7b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 406 | `0x5139cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x5139cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x5139d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 409 | `0x5139d4` | **CBRANCH** | `` | `(ram, 0x5139db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x5139d6` | **INT_ADD** | `(unique, 0x10000a83, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 411 | `0x5139d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x5139d9` | **BRANCH** | `` | `(ram, 0x5139de, 1)` | Unconditional jump to target address |
| | | | | | |
| 413 | `0x5139db` | **INT_ADD** | `(unique, 0x10000a7f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 414 | `0x5139db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x5139de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 416 | `0x5139de` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x5139e0` | **INT_ADD** | `(unique, 0x10000a93, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 418 | `0x5139e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x5139e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 420 | `0x5139e6` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5139e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5139e6` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5139e6` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x5139e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x5139e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x5139eb` | **INT_ADD** | `(unique, 0x10000a97, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 427 | `0x5139eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 428 | `0x5139eb` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5139eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5139eb` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5139eb` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5139eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x5139ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x5139ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x5139f1` | **INT_ADD** | `(unique, 0x10000a9b, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 436 | `0x5139f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 437 | `0x5139f1` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5139f1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5139f1` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5139f1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5139f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x5139f4` | **INT_ADD** | `(unique, 0x10000a9f, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 443 | `0x5139f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x513a08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 445 | `0x513a08` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x513a08` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x513a08` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x513a08` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x513a22` | **INT_ADD** | `(unique, 0x10000aa3, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 450 | `0x513a22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 451 | `0x513a22` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x513a22` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x513a22` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x513a22` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x513a22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x513a25` | **INT_ADD** | `(unique, 0x10000aa7, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 457 | `0x513a25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 458 | `0x513a25` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x513a25` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x513a25` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x513a25` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x513a25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x513a28` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 464 | `0x513a28` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x513a28` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x513a28` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x513a28` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x513a28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x513a28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x513a2e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 488 | `0x513a37` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x6800,...` | Direct function call |
| 489 | `0x513a37` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x513a37` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x513a37` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x513a37` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x513a37` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x513a37` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x513a46` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 513 | `0x513a46` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x513a46` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x513a46` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x513a46` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x513a46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x513a46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x513a4b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 537 | `0x513a53` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 538 | `0x513a59` | **CALL** | `(unique, 0x10000aab, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 539 | `0x513a59` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x513a59` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x513a59` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x513a59` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x513a59` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x513a59` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x513a59` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000aab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x513a5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 564 | `0x513a62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 565 | `0x513a62` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x513a62` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x513a62` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x513a62` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x513a64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 570 | `0x513a64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 571 | `0x513a67` | **INT_ADD** | `(unique, 0x10000aaf, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 572 | `0x513a67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 573 | `0x513a67` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x513a67` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x513a67` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x513a67` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x513a67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aaf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x513a6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x513a6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 580 | `0x513a70` | **INT_ADD** | `(unique, 0x10000ab3, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 581 | `0x513a70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 582 | `0x513a70` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x513a70` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x513a70` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x513a70` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x513a70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ab3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x513a73` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 588 | `0x513a73` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x513a73` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x513a73` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x513a73` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x513a73` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x513a73` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x513a78` | **INT_ADD** | `(unique, 0x10000ab7, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 612 | `0x513a78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 613 | `0x513a78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x513a86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 615 | `0x513a86` | **PTRSUB** | `(unique, 0x1000094a, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 616 | `0x513a86` | **INT_MULT** | `(unique, 0x100009b6, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer multiplication |
| 617 | `0x513a86` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000094a, 4), (unique, 0x100009b6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 618 | `0x513a8c` | **INT_ADD** | `(unique, 0x10000abb, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 619 | `0x513a8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 620 | `0x513a8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000abb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x513a92` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 622 | `0x513a93` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 623 | `0x513a9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 624 | `0x513a9c` | **PTRSUB** | `(unique, 0x1000094e, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 625 | `0x513a9c` | **INT_MULT** | `(unique, 0x100009be, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 626 | `0x513a9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000094e, 4), (unique, 0x100009be, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 627 | `0x513aa2` | **INT_ADD** | `(unique, 0x10000abf, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 628 | `0x513aa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 629 | `0x513aa2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000abf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x513aa8` | **INT_ADD** | `(unique, 0x10000ac3, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 631 | `0x513aa8` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000ac3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x513aab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 633 | `0x513aad` | **INT_ADD** | `(unique, 0x10000ac7, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 634 | `0x513aad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 635 | `0x513aad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x513ab0` | **INT_ADD** | `(unique, 0x10000acb, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 637 | `0x513ab0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 638 | `0x513ab0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000acb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x513abe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 640 | `0x513ac4` | **INT_ADD** | `(unique, 0x10000acf, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 641 | `0x513ac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 642 | `0x513ac4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000acf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x513ad7` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x513adf` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 645 | `0x513adf` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x513adf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x513adf` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x513adf` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x513adf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x513adf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 671 | `0x513ae9` | **FLOAT_MULT** | `(unique, 0x10000814, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| | | | | | |
| 672 | `0x513af1` | **FLOAT_MULT** | `(unique, 0x100008e0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| | | | | | |
| 673 | `0x513af5` | **FLOAT_ADD** | `(unique, 0x1000081c, 4)` | `(unique, 0x100008e0, 4), (unique, 0x10000814, 4)` | Floating-point addition |
| | | | | | |
| 674 | `0x513afb` | **FLOAT_MULT** | `(unique, 0x100008d4, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 675 | `0x513aff` | **FLOAT_ADD** | `(unique, 0x10000828, 4)` | `(unique, 0x100008d4, 4), (unique, 0x1000081c, 4)` | Floating-point addition |
| | | | | | |
| 676 | `0x513b01` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000828, 4), (const, 0xbe051eb8, 4)` | Floating-point less-than |
| | | | | | |
| 677 | `0x513b0c` | **CBRANCH** | `` | `(ram, 0x513b72, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 678 | `0x513b12` | **INT_ADD** | `(unique, 0x10000ad3, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 679 | `0x513b12` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000ad3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x513b15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 681 | `0x513b17` | **FLOAT_NEG** | `(unique, 0x100008c8, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 682 | `0x513b19` | **INT_ADD** | `(unique, 0x10000ad7, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 683 | `0x513b19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 684 | `0x513b19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x513b20` | **INT_ADD** | `(unique, 0x10000adb, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 686 | `0x513b20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x513b20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000adb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x513b23` | **FLOAT_NEG** | `(unique, 0x1000089c, 4)` | `(stack, 0xffffffffffffffac, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 689 | `0x513b2d` | **FLOAT_NEG** | `(unique, 0x10000880, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 690 | `0x513b3b` | **FLOAT_MULT** | `(unique, 0x10000878, 4)` | `(unique, 0x17200, 4), (unique, 0x10000880, 4)` | Floating-point multiplication |
| | | | | | |
| 691 | `0x513b41` | **FLOAT_MULT** | `(unique, 0x1000088c, 4)` | `(unique, 0x17200, 4), (unique, 0x1000089c, 4)` | Floating-point multiplication |
| | | | | | |
| 692 | `0x513b43` | **FLOAT_ADD** | `(unique, 0x10000870, 4)` | `(unique, 0x1000088c, 4), (unique, 0x10000878, 4)` | Floating-point addition |
| | | | | | |
| 693 | `0x513b47` | **FLOAT_MULT** | `(unique, 0x100008a8, 4)` | `(unique, 0x100008c8, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 694 | `0x513b4b` | **FLOAT_ADD** | `(unique, 0x10000860, 4)` | `(unique, 0x100008a8, 4), (unique, 0x10000870, 4)` | Floating-point addition |
| | | | | | |
| 695 | `0x513b53` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000828, 4), (unique, 0x10000860, 4)` | Floating-point less-than |
| | | | | | |
| 696 | `0x513b5e` | **CBRANCH** | `` | `(ram, 0x513b74, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 697 | `0x513b60` | **INT_ADD** | `(unique, 0x10000adf, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 698 | `0x513b60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 699 | `0x513b60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000adf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x513b66` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 701 | `0x513b67` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 702 | `0x513b6a` | **INT_ADD** | `(unique, 0x10000ae3, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 703 | `0x513b6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 704 | `0x513b6a` | **INDIRECT** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x513b6a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x513b6a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x513b6a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x513b6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ae3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x513b70` | **BRANCH** | `` | `(ram, 0x513b74, 1)` | Unconditional jump to target address |
| | | | | | |
| 710 | `0x513b74` | **INT_ADD** | `(unique, 0x10000ae7, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 711 | `0x513b74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 712 | `0x513b74` | **MULTIEQUAL** | `(ram, 0x8cccb4, 4)` | `(ram, 0x8cccb4, 4), (ram, 0x8cccb4, 4), (ram, 0x8cccb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x513b74` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x513b74` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)