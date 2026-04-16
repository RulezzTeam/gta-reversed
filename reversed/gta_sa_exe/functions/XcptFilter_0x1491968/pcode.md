# P-code Listing: `__XcptFilter`

> **Function:** `__XcptFilter` | **Entry:** `0x1491968` | **Total ops:** 168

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
| `?` | `(ram, 0x100110f4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| ulong * | ulong | — |
| undefined4 * | undefined4 | — |
| _EXCEPTION_POINTERS * | _EXCEPTION_POINTERS | [doc](../../types/structs/EXCEPTION_POINTERS/EXCEPTION_POINTERS.md) |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1491968` | **COPY** | `(unique, 0x100000a7, 4)` | `(ram, 0x10014b4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1491974` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0x100141d0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x1491974` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x149197a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 4 | `0x149197a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 5 | `0x149197a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x149197c` | **CBRANCH** | `` | `(ram, 0x149198f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1491981` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x1491984` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x10014250, 4), (const, 0xc, 4)` | Integer multiplication |
| 9 | `0x1491984` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000083, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 10 | `0x1491984` | **PTRSUB** | `(unique, 0x10000083, 4)` | `(const, 0x0, 4), (const, 0x100141d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x149198b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x6f00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x149198d` | **CBRANCH** | `` | `(ram, 0x149197a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x149198f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x1491992` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x10014250, 4), (const, 0xc, 4)` | Integer multiplication |
| 15 | `0x1491992` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000087, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 16 | `0x1491992` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0x100141d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x1491999` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6f00, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 18 | `0x149199b` | **CBRANCH** | `` | `(ram, 0x14919a1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x149199d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 20 | `0x149199d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x149199f` | **CBRANCH** | `` | `(ram, 0x14919a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14919a1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x14919a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x14919a3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x14919a5` | **CBRANCH** | `` | `(ram, 0x1491acc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x14919ab` | **LOAD** | `(unique, 0x100000bf, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x14919ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x14919ab` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x14919ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x14919b0` | **CBRANCH** | `` | `(ram, 0x1491acc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x14919b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x14919b9` | **CBRANCH** | `` | `(ram, 0x14919c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14919bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x14919bb` | **INDIRECT** | `(ram, 0x100110f4, 4)` | `(ram, 0x100110f4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14919bb` | **INDIRECT** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14919bb` | **INDIRECT** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14919bb` | **INDIRECT** | `(ram, 0x10014250, 4)` | `(ram, 0x10014250, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14919bb` | **INDIRECT** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14919bb` | **INDIRECT** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14919bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x14919c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x14919c2` | **BRANCH** | `` | `(ram, 0x1491ad5, 1)` | Unconditional jump to target address |
| 43 | `0x14919c2` | **COPY** | `(unique, 0x100000b3, 4)` | `(ram, 0x10014b4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x14919c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x14919ca` | **CBRANCH** | `` | `(ram, 0x1491ac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 46 | `0x14919ca` | **COPY** | `(unique, 0x100000ab, 4)` | `(ram, 0x10014254, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x14919db` | **COPY** | `(ram, 0x10014b4c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x14919e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x14919e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x14919e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x14919e6` | **CBRANCH** | `` | `(ram, 0x1491ab7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x14919f7` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x1001424c, 4), (ram, 0x10014248, 4)` | Integer addition |
| | | | | | |
| 53 | `0x14919fb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x10014248, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 54 | `0x14919fb` | **CBRANCH** | `` | `(ram, 0x1491a12, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x1491a00` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x10014248, 4), (const, 0xc, 4)` | Integer multiplication |
| 56 | `0x1491a00` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x6d00, 4), (const, 0x100141d8, 4)` | Integer addition |
| 57 | `0x1491a00` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x1491a07` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (ram, 0x10014248, 4)` | Integer subtraction |
| | | | | | |
| 59 | `0x1491a09` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x1491a09` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1491a09` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6f00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1491a09` | **INDIRECT** | `(ram, 0x100110f4, 4)` | `(ram, 0x100110f4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1491a09` | **MULTIEQUAL** | `(ram, 0x100110f4, 4)` | `(ram, 0x100110f4, 4), (ram, 0x100110f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1491a09` | **INDIRECT** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1491a09` | **MULTIEQUAL** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (ram, 0x10014248, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1491a09` | **INDIRECT** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1491a09` | **MULTIEQUAL** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (ram, 0x1001424c, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1491a09` | **INDIRECT** | `(ram, 0x10014250, 4)` | `(ram, 0x10014250, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1491a09` | **MULTIEQUAL** | `(ram, 0x10014250, 4)` | `(ram, 0x10014250, 4), (ram, 0x10014250, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x1491a09` | **INDIRECT** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1491a09` | **MULTIEQUAL** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (ram, 0x10014254, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1491a09` | **INDIRECT** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1491a09` | **MULTIEQUAL** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (ram, 0x10014b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x1491a0c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x1491a0f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 76 | `0x1491a0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x1491a10` | **CBRANCH** | `` | `(ram, 0x1491a09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x1491a12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 79 | `0x1491a12` | **MULTIEQUAL** | `(ram, 0x100110f4, 4)` | `(ram, 0x100110f4, 4), (ram, 0x100110f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x1491a12` | **MULTIEQUAL** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (ram, 0x10014248, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1491a12` | **MULTIEQUAL** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (ram, 0x1001424c, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1491a12` | **MULTIEQUAL** | `(ram, 0x10014250, 4)` | `(ram, 0x10014250, 4), (ram, 0x10014250, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1491a12` | **MULTIEQUAL** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (ram, 0x10014254, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x1491a12` | **MULTIEQUAL** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (ram, 0x10014b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1491a12` | **COPY** | `(unique, 0x100000a3, 4)` | `(ram, 0x10014254, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x1491a14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000008e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x1491a20` | **CBRANCH** | `` | `(ram, 0x1491a2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x1491a22` | **COPY** | `(ram, 0x10014254, 4)` | `(const, 0x83, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x1491a2c` | **BRANCH** | `` | `(ram, 0x1491aa4, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x1491a2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000090, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x1491a34` | **CBRANCH** | `` | `(ram, 0x1491a42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x1491a36` | **COPY** | `(ram, 0x10014254, 4)` | `(const, 0x81, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x1491a40` | **BRANCH** | `` | `(ram, 0x1491aa4, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x1491a42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000091, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x1491a48` | **CBRANCH** | `` | `(ram, 0x1491a56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x1491a4a` | **COPY** | `(ram, 0x10014254, 4)` | `(const, 0x84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x1491a54` | **BRANCH** | `` | `(ram, 0x1491aa4, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x1491a56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000093, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x1491a5c` | **CBRANCH** | `` | `(ram, 0x1491a6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x1491a5e` | **COPY** | `(ram, 0x10014254, 4)` | `(const, 0x85, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x1491a68` | **BRANCH** | `` | `(ram, 0x1491aa4, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x1491a6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000008d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x1491a70` | **CBRANCH** | `` | `(ram, 0x1491a7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x1491a72` | **COPY** | `(ram, 0x10014254, 4)` | `(const, 0x82, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x1491a7c` | **BRANCH** | `` | `(ram, 0x1491aa4, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x1491a7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000008f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x1491a84` | **CBRANCH** | `` | `(ram, 0x1491a92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x1491a86` | **COPY** | `(ram, 0x10014254, 4)` | `(const, 0x86, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x1491a90` | **BRANCH** | `` | `(ram, 0x1491aa4, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x1491a92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000092, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x1491a98` | **CBRANCH** | `` | `(ram, 0x1491aa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x1491a9a` | **COPY** | `(ram, 0x10014254, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x1491aa4` | **MULTIEQUAL** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (ram, 0x10014254, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x1491aac` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (ram, 0x10014254, 4)` | Indirect (virtual/computed) function call |
| 115 | `0x1491aac` | **INDIRECT** | `(ram, 0x100110f4, 4)` | `(ram, 0x100110f4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1491aac` | **INDIRECT** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1491aac` | **INDIRECT** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1491aac` | **INDIRECT** | `(ram, 0x10014250, 4)` | `(ram, 0x10014250, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1491aac` | **INDIRECT** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1491aac` | **INDIRECT** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x1491ab5` | **BRANCH** | `` | `(ram, 0x1491abe, 1)` | Unconditional jump to target address |
| 122 | `0x1491ab5` | **COPY** | `(unique, 0x100000af, 4)` | `(unique, 0x100000a3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x1491ab7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 124 | `0x1491ab7` | **INDIRECT** | `(ram, 0x100110f4, 4)` | `(ram, 0x100110f4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1491ab7` | **INDIRECT** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1491ab7` | **INDIRECT** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1491ab7` | **INDIRECT** | `(ram, 0x10014250, 4)` | `(ram, 0x10014250, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1491ab7` | **INDIRECT** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1491ab7` | **INDIRECT** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1491ab7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x1491abc` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 132 | `0x1491abc` | **INDIRECT** | `(ram, 0x100110f4, 4)` | `(ram, 0x100110f4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1491abc` | **INDIRECT** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1491abc` | **INDIRECT** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1491abc` | **INDIRECT** | `(ram, 0x10014250, 4)` | `(ram, 0x10014250, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1491abc` | **INDIRECT** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1491abc` | **INDIRECT** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x1491ac7` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 139 | `0x1491ac7` | **MULTIEQUAL** | `(ram, 0x100110f4, 4)` | `(ram, 0x100110f4, 4), (ram, 0x100110f4, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1491ac7` | **MULTIEQUAL** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (ram, 0x10014248, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1491ac7` | **MULTIEQUAL** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (ram, 0x1001424c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1491ac7` | **MULTIEQUAL** | `(ram, 0x10014250, 4)` | `(ram, 0x10014250, 4), (ram, 0x10014250, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1491ac7` | **MULTIEQUAL** | `(ram, 0x10014254, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000af, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x1491aca` | **BRANCH** | `` | `(ram, 0x1491ad5, 1)` | Unconditional jump to target address |
| 145 | `0x1491aca` | **COPY** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000c7, 4)` | Direct copy/assignment of a value |
| 146 | `0x1491aca` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x1491acf` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110f4, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 148 | `0x1491acf` | **INDIRECT** | `(ram, 0x100110f4, 4)` | `(ram, 0x100110f4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1491acf` | **INDIRECT** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1491acf` | **INDIRECT** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1491acf` | **INDIRECT** | `(ram, 0x10014250, 4)` | `(ram, 0x10014250, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1491acf` | **INDIRECT** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1491acf` | **INDIRECT** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x1491ad5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1491ad5` | **MULTIEQUAL** | `(ram, 0x100110f4, 4)` | `(ram, 0x100110f4, 4), (ram, 0x100110f4, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1491ad5` | **MULTIEQUAL** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (ram, 0x10014248, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1491ad5` | **MULTIEQUAL** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (ram, 0x1001424c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1491ad5` | **MULTIEQUAL** | `(ram, 0x10014250, 4)` | `(ram, 0x10014250, 4), (ram, 0x10014250, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1491ad5` | **MULTIEQUAL** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (ram, 0x10014254, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1491ad5` | **MULTIEQUAL** | `(ram, 0x10014b4c, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b7, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x1491ad8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 162 | `0x1491ad8` | **COPY** | `(ram, 0x100110f4, 4)` | `(ram, 0x100110f4, 4)` | Direct copy/assignment of a value |
| 163 | `0x1491ad8` | **COPY** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4)` | Direct copy/assignment of a value |
| 164 | `0x1491ad8` | **COPY** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4)` | Direct copy/assignment of a value |
| 165 | `0x1491ad8` | **COPY** | `(ram, 0x10014250, 4)` | `(ram, 0x10014250, 4)` | Direct copy/assignment of a value |
| 166 | `0x1491ad8` | **COPY** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4)` | Direct copy/assignment of a value |
| 167 | `0x1491ad8` | **COPY** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |