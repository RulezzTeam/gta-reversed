# P-code Listing: `FUN_004dab60`

> **Function:** `FUN_004dab60` | **Entry:** `0x4dab60` | **Total ops:** 216

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| float | float | — |
| undefined1 | undefined1 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dab65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4dab6b` | **CBRANCH** | `` | `(ram, 0x4dad9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4dab71` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 3 | `0x4dab71` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4dab71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4dab75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x158, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4dab79` | **CBRANCH** | `` | `(ram, 0x4dab82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4dab7b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4dab7d` | **BRANCH** | `` | `(ram, 0x4dacf1, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x4dab82` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6f4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x4dab89` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x4dab8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4dab8e` | **CBRANCH** | `` | `(ram, 0x4dacae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4dab94` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x4dab94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4dab94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4dab97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x4dab99` | **CBRANCH** | `` | `(ram, 0x4daba0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4dab9b` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x4dab9b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4dab9e` | **BRANCH** | `` | `(ram, 0x4daba3, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x4daba0` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x4daba0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4daba3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x4daba9` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(ram, 0xbd00f8, 4), (const, 0x7d, 4)` | Integer addition |
| 25 | `0x4daba9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4daba9` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 27 | `0x4daba9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4dabc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x4dabca` | **INT2FLOAT** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 30 | `0x4dabd3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 31 | `0x4dabdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4dabdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x4dabdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4dabdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x4dabef` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2, 4), (const, 0x38, 4), (r...` | Direct function call |
| 36 | `0x4dabef` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4dabef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4dabef` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x4dabfa` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 40 | `0x4dabfa` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4dabfa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4dabfa` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x4dabff` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x4dabff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4dabff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4dac02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x4dac04` | **CBRANCH** | `` | `(ram, 0x4dac0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4dac06` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 49 | `0x4dac06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4dac09` | **BRANCH** | `` | `(ram, 0x4dac0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x4dac0b` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x4dac0b` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4dac0e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x4dac12` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0xf, 4), (const, 0x12, 4)` | Direct function call |
| 55 | `0x4dac12` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4dac12` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4dac12` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4dac1d` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(ram, 0xbd00f8, 4), (const, 0x80, 4)` | Integer addition |
| 59 | `0x4dac1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x4dac1d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 61 | `0x4dac1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4dac3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x4dac44` | **INT2FLOAT** | `(unique, 0x100000a2, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 64 | `0x4dac53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4dac53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x4dac59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4dac59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x4dac65` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2, 4), (register, 0x0, 4), ...` | Direct function call |
| 69 | `0x4dac65` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4dac65` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4dac65` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x4dac6a` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 73 | `0x4dac6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x4dac6a` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4dac6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4dac6a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4dac6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4dac76` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x258, 4)` | Integer addition |
| | | | | | |
| 79 | `0x4dac7b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 80 | `0x4dac81` | **INT2FLOAT** | `(unique, 0x100000c2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 81 | `0x4dac85` | **CBRANCH** | `` | `(ram, 0x4dac8d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x4dac87` | **FLOAT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000c2, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x4dac8d` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 84 | `0x4dac8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 85 | `0x4dac8d` | **MULTIEQUAL** | `(unique, 0x100000be, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4dac8d` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4dac8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4dac8d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4dac8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4dac96` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 91 | `0x4dac96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 4)` | Store value to memory address |
| 92 | `0x4dac96` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4dac96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4dac96` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4dac96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4dac9d` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| 97 | `0x4dac9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 2)` | Store value to memory address |
| 98 | `0x4dac9d` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4dac9d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4dac9d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4dac9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4daca3` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 103 | `0x4daca3` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4daca3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4daca3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x4dacab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 107 | `0x4dacab` | **COPY** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2)` | Direct copy/assignment of a value |
| 108 | `0x4dacab` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 109 | `0x4dacab` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x4dacae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 111 | `0x4dacae` | **PTRSUB** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x4dacae` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000128, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x4dacb5` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 114 | `0x4dacb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x4dacb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4dacb8` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 117 | `0x4dacb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x4dacb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x4dacbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x4dacbd` | **CBRANCH** | `` | `(ram, 0x4dad9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x4dacc3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x4dacc7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 123 | `0x4dacc7` | **CBRANCH** | `` | `(ram, 0x4dacd1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x4dacc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a8, 4)` | Load value from memory address |
| 125 | `0x4dacc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4dacc9` | **CAST** | `(unique, 0x100001a8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4daccc` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 128 | `0x4daccc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x4daccc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4daccf` | **BRANCH** | `` | `(ram, 0x4dacf1, 1)` | Unconditional jump to target address |
| | | | | | |
| 131 | `0x4dacd1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x4dacd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x4dacd6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 134 | `0x4dacd6` | **CBRANCH** | `` | `(ram, 0x4dace0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x4dacd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a0, 4)` | Load value from memory address |
| 136 | `0x4dacd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x4dacd8` | **CAST** | `(unique, 0x100001a0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x4dacdb` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 139 | `0x4dacdb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4dacdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x4dacde` | **BRANCH** | `` | `(ram, 0x4dacf1, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x4dace0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x4dace0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x4dace5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 145 | `0x4dace5` | **CBRANCH** | `` | `(ram, 0x4dad9a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x4daceb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000198, 4)` | Load value from memory address |
| 147 | `0x4daceb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x4daceb` | **CAST** | `(unique, 0x10000198, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4dacee` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 150 | `0x4dacee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x4dacee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x4dacf1` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1), (unique, 0x1700...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x4dad09` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 154 | `0x4dad14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x29, 4), (const, 0x2c, 4)` | Direct function call |
| 155 | `0x4dad14` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4dad14` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4dad14` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x4dad1c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 159 | `0x4dad1c` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 160 | `0x4dad1f` | **CBRANCH** | `` | `(ram, 0x4dad9a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x4dad21` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4dad21` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4dad21` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4dad21` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x4dad27` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(ram, 0xbd00f8, 4), (const, 0x74, 4)` | Integer addition |
| 166 | `0x4dad27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x4dad27` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 168 | `0x4dad27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4dad2b` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 170 | `0x4dad2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x4dad2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4dad2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x4dad34` | **INT2FLOAT** | `(unique, 0x100000e4, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 174 | `0x4dad3c` | **CBRANCH** | `` | `(ram, 0x4dad4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x4dad3e` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 176 | `0x4dad3e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x4dad41` | **BRANCH** | `` | `(ram, 0x4dad4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x4dad43` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x4dad48` | **BRANCH** | `` | `(ram, 0x4dad21, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x4dad4a` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 181 | `0x4dad4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x4dad4d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x4dad51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0x4dad75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x4dad75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x4dad78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x4dad78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x4dad80` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 189 | `0x4dad8a` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2, 4), (register, 0x0, 4), ...` | Direct function call |
| 190 | `0x4dad8a` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4dad8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4dad8a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x4dad95` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 194 | `0x4dad95` | **INDIRECT** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4dad95` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4dad95` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x4dad9a` | **MULTIEQUAL** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2), (ram, 0x8cd6f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4dad9a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4dad9a` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x4dad9d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 201 | `0x4dad9d` | **COPY** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2)` | Direct copy/assignment of a value |
| 202 | `0x4dad9d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 203 | `0x4dad9d` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 204 | `0x4dad9d` | **COPY** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2)` | Direct copy/assignment of a value |
| 205 | `0x4dad9d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 206 | `0x4dad9d` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 207 | `0x4dad9d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 208 | `0x4dad9d` | **COPY** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2)` | Direct copy/assignment of a value |
| 209 | `0x4dad9d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 210 | `0x4dad9d` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 211 | `0x4dad9d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 212 | `0x4dad9d` | **COPY** | `(ram, 0x8cd6f4, 2)` | `(ram, 0x8cd6f4, 2)` | Direct copy/assignment of a value |
| 213 | `0x4dad9d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 214 | `0x4dad9d` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 215 | `0x4dad9d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |