# P-code Listing: `FUN_00692ff0`

> **Function:** `FUN_00692ff0` | **Entry:** `0x692ff0` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d4410` | `0x4d4410` | — | [method.md](../FUN_004d4410_0x4d4410/method.md) | No |
| `FUN_004d3a30` | `0x4d3a30` | — | [method.md](../FUN_004d3a30_0x4d3a30/method.md) | No |
| `thunk_FUN_004017fa` | `0x4d3940` | — | [method.md](../thunk_FUN_004017fa_0x4d3940/method.md) | No |
| `FUN_004d3fb0` | `0x4d3fb0` | — | [method.md](../FUN_004d3fb0_0x4d3fb0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_004cebc0` | `0x4cebc0` | — | [method.md](../FUN_004cebc0_0x4cebc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x692ff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x692ff3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x692ff6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x692ff9` | **CBRANCH** | `` | `(ram, 0x693026, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x692ffb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x692ffb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x692ffe` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x414, 4)` | Bitwise OR |
| | | | | | |
| 7 | `0x69300f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 8 | `0x69300f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x69300f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x693012` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 11 | `0x693012` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x693012` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x693016` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4410, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 14 | `0x693016` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x69301e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 16 | `0x69301e` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x69301e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x693021` | **BRANCH** | `` | `(ram, 0x6930ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x693026` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x693026` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x693029` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x69302b` | **CBRANCH** | `` | `(ram, 0x693072, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x69302d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x69302d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x693030` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x693032` | **CBRANCH** | `` | `(ram, 0x693072, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x69303d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 28 | `0x69303d` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 29 | `0x69303d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 30 | `0x69303d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x693040` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x693042` | **CBRANCH** | `` | `(ram, 0x693055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x693045` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3a30, 8), (unique, 0x17200, 4)` | Direct function call |
| 34 | `0x693045` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x69304b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3940, 8), (register, 0x0, 4)` | Direct function call |
| 36 | `0x69304b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x693055` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 38 | `0x693055` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x693055` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x693055` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x693055` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x69305a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0xff4a2b60, 4)` | Integer addition |
| | | | | | |
| 43 | `0x69305f` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 44 | `0x693062` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x693064` | **CBRANCH** | `` | `(ram, 0x6930cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x693067` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (register, 0x0, 4)` | Direct function call |
| 47 | `0x693067` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x69306f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 49 | `0x69306f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x69306f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x693072` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x693072` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x693072` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x693075` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x693075` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x693082` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 57 | `0x693082` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x693082` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x693087` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 60 | `0x693087` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x69308c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 62 | `0x69308c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x69308c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x69308f` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 65 | `0x69308f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x69308f` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 67 | `0x69308f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 68 | `0x69308f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x69308f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x693093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x69309a` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 72 | `0x69309a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x69309a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 74 | `0x69309a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x69309a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x69309d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x133, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x6930a2` | **CBRANCH** | `` | `(ram, 0x6930ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x6930a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x6930a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x6930a7` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 81 | `0x6930a7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x6930a7` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 83 | `0x6930a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 84 | `0x6930a7` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6930a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6930ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 87 | `0x6930ab` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x6930af` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 89 | `0x6930af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x6930af` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 91 | `0x6930af` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6930af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6930b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x134, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x6930c0` | **CBRANCH** | `` | `(ram, 0x6930e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x6930c2` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x100000b3, 4), (register, 0...` | Direct function call |
| 96 | `0x6930c2` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6930c2` | **PTRSUB** | `(unique, 0x100000b3, 4)` | `(const, 0x0, 4), (const, 0x691740, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x6930c9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 99 | `0x6930c9` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x6930cc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 101 | `0x6930d4` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x8, 4)` | Direct function call |
| 102 | `0x6930d4` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x6930de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 104 | `0x6930de` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x6930e1` | **CALL** | `` | `(ram, 0x4cebc0, 8), (unique, 0x100000b7, 4), (register, 0...` | Direct function call |
| 106 | `0x6930e1` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6930e1` | **PTRSUB** | `(unique, 0x100000b7, 4)` | `(const, 0x0, 4), (const, 0x691740, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x6930e8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 109 | `0x6930e8` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |