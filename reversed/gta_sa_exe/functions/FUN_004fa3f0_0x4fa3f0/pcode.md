# P-code Listing: `FUN_004fa3f0`

> **Function:** `FUN_004fa3f0` | **Entry:** `0x4fa3f0` | **Total ops:** 250

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `0x4f4d10` | — | [method.md](../FUN_004f4d10_0x4f4d10/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004fa1c0` | `0x4fa1c0` | — | [method.md](../FUN_004fa1c0_0x4fa1c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| short | short | — |
| char | char | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fa3f6` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 1 | `0x4fa3f6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4fa3f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x4fa3f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4fa3fe` | **CBRANCH** | `` | `(ram, 0x4fa423, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4fa402` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 6 | `0x4fa402` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x4fa402` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4fa40a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 9 | `0x4fa40a` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4fa40a` | **INDIRECT** | `(ram, 0x8cbf14, 4)` | `(ram, 0x8cbf14, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4fa40a` | **INDIRECT** | `(ram, 0x8cbf2c, 4)` | `(ram, 0x8cbf2c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4fa40a` | **INDIRECT** | `(ram, 0x8cbf38, 4)` | `(ram, 0x8cbf38, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4fa40a` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4fa40a` | **INDIRECT** | `(ram, 0xb6ba84, 4)` | `(ram, 0xb6ba84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x4fa412` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4fa416` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 17 | `0x4fa416` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 18 | `0x4fa416` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4fa416` | **INDIRECT** | `(ram, 0x8cbf14, 4)` | `(ram, 0x8cbf14, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4fa416` | **INDIRECT** | `(ram, 0x8cbf2c, 4)` | `(ram, 0x8cbf2c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4fa416` | **INDIRECT** | `(ram, 0x8cbf38, 4)` | `(ram, 0x8cbf38, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4fa416` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4fa416` | **INDIRECT** | `(ram, 0xb6ba84, 4)` | `(ram, 0xb6ba84, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4fa416` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4fa41d` | **CBRANCH** | `` | `(ram, 0x4fa624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4fa423` | **MULTIEQUAL** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (ram, 0x8cbf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4fa423` | **MULTIEQUAL** | `(ram, 0x8cbf14, 4)` | `(ram, 0x8cbf14, 4), (ram, 0x8cbf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4fa423` | **MULTIEQUAL** | `(ram, 0x8cbf2c, 4)` | `(ram, 0x8cbf2c, 4), (ram, 0x8cbf2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4fa423` | **MULTIEQUAL** | `(ram, 0x8cbf38, 4)` | `(ram, 0x8cbf38, 4), (ram, 0x8cbf38, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4fa423` | **MULTIEQUAL** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (ram, 0xb6ba78, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4fa423` | **MULTIEQUAL** | `(ram, 0xb6ba84, 4)` | `(ram, 0xb6ba84, 4), (ram, 0xb6ba84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x4fa425` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 33 | `0x4fa425` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x4fa425` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4fa42e` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 36 | `0x4fa42e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x4fa42e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4fa43c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 39 | `0x4fa43c` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4fa43c` | **INDIRECT** | `(ram, 0x8cbf14, 4)` | `(ram, 0x8cbf14, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4fa43c` | **INDIRECT** | `(ram, 0x8cbf2c, 4)` | `(ram, 0x8cbf2c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4fa43c` | **INDIRECT** | `(ram, 0x8cbf38, 4)` | `(ram, 0x8cbf38, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4fa43c` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4fa43c` | **INDIRECT** | `(ram, 0xb6ba84, 4)` | `(ram, 0xb6ba84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x4fa441` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x4fa443` | **CBRANCH** | `` | `(ram, 0x4fa498, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4fa445` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 48 | `0x4fa445` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x4fa445` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4fa44c` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfff9, 2)` | Integer addition |
| | | | | | |
| 51 | `0x4fa450` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 52 | `0x4fa453` | **CBRANCH** | `` | `(ram, 0x4fa478, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4fa459` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 54 | `0x4fa459` | **CBRANCH** | `` | `(ram, 0x4fa478, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4fa45b` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x4fa45e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 57 | `0x4fa45e` | **PTRSUB** | `(unique, 0x10000139, 4)` | `(const, 0x0, 4), (const, 0xb6b9a0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x4fa45e` | **INT_MULT** | `(unique, 0x1000013d, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 59 | `0x4fa45e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000139, 4), (unique, 0x1000013d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x4fa466` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 61 | `0x4fa466` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x4fa466` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 63 | `0x4fa466` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4fa472` | **CBRANCH** | `` | `(ram, 0x4fa624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x4fa47a` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 66 | `0x4fa47a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x4fa47a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4fa482` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 69 | `0x4fa482` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4fa482` | **INDIRECT** | `(ram, 0x8cbf14, 4)` | `(ram, 0x8cbf14, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4fa482` | **INDIRECT** | `(ram, 0x8cbf2c, 4)` | `(ram, 0x8cbf2c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4fa482` | **INDIRECT** | `(ram, 0x8cbf38, 4)` | `(ram, 0x8cbf38, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4fa482` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4fa482` | **INDIRECT** | `(ram, 0xb6ba84, 4)` | `(ram, 0xb6ba84, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x4fa48a` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 76 | `0x4fa48a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 77 | `0x4fa48a` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4fa48a` | **INDIRECT** | `(ram, 0x8cbf14, 4)` | `(ram, 0x8cbf14, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4fa48a` | **INDIRECT** | `(ram, 0x8cbf2c, 4)` | `(ram, 0x8cbf2c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4fa48a` | **INDIRECT** | `(ram, 0x8cbf38, 4)` | `(ram, 0x8cbf38, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4fa48a` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4fa48a` | **INDIRECT** | `(ram, 0xb6ba84, 4)` | `(ram, 0xb6ba84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4fa48a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4fa495` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 85 | `0x4fa495` | **COPY** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4)` | Direct copy/assignment of a value |
| 86 | `0x4fa495` | **COPY** | `(ram, 0x8cbf14, 4)` | `(ram, 0x8cbf14, 4)` | Direct copy/assignment of a value |
| 87 | `0x4fa495` | **COPY** | `(ram, 0x8cbf2c, 4)` | `(ram, 0x8cbf2c, 4)` | Direct copy/assignment of a value |
| 88 | `0x4fa495` | **COPY** | `(ram, 0x8cbf38, 4)` | `(ram, 0x8cbf38, 4)` | Direct copy/assignment of a value |
| 89 | `0x4fa495` | **COPY** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4)` | Direct copy/assignment of a value |
| 90 | `0x4fa495` | **COPY** | `(ram, 0xb6ba84, 4)` | `(ram, 0xb6ba84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x4fa498` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 92 | `0x4fa498` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x4fa498` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x85, 2)` | Integer equality comparison (==) |
| 94 | `0x4fa498` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4fa4a1` | **CBRANCH** | `` | `(ram, 0x4fa4b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4fa4a1` | **COPY** | `(unique, 0x10000149, 4)` | `(ram, 0x8cbf14, 4)` | Direct copy/assignment of a value |
| 97 | `0x4fa4a1` | **COPY** | `(unique, 0x10000151, 4)` | `(ram, 0x8cbf08, 4)` | Direct copy/assignment of a value |
| 98 | `0x4fa4a1` | **COPY** | `(unique, 0x10000159, 4)` | `(ram, 0xb6ba78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x4fa4b4` | **BRANCH** | `` | `(ram, 0x4fa4c7, 1)` | Unconditional jump to target address |
| 100 | `0x4fa4b4` | **COPY** | `(unique, 0x1000014d, 4)` | `(ram, 0x8cbf38, 4)` | Direct copy/assignment of a value |
| 101 | `0x4fa4b4` | **COPY** | `(unique, 0x10000155, 4)` | `(ram, 0x8cbf2c, 4)` | Direct copy/assignment of a value |
| 102 | `0x4fa4b4` | **COPY** | `(unique, 0x1000015d, 4)` | `(ram, 0xb6ba84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4fa4c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000014d, 4), (unique, 0x10000149, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4fa4c7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000151, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4fa4c7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000015d, 4), (unique, 0x10000159, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x4fa4d0` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000189, 4), (const, 0x10, 4)` | Integer addition |
| 107 | `0x4fa4d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x4fa4d0` | **CAST** | `(unique, 0x10000189, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 109 | `0x4fa4d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x4fa4d3` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x5b9, 4)` | Integer addition |
| 111 | `0x4fa4d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x4fa4d3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 113 | `0x4fa4d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 114 | `0x4fa4d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4fa4e2` | **CBRANCH** | `` | `(ram, 0x4fa53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4fa4e4` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (const, 0x5a4, 4)` | Integer addition |
| 117 | `0x4fa4e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x4fa4e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x4fa4ea` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 120 | `0x4fa4f0` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x17200, 4), (const, 0x5a4, 4)` | Integer addition |
| 121 | `0x4fa4f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x4fa4f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x4fa4fb` | **CBRANCH** | `` | `(ram, 0x4fa4ff, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x4fa4fd` | **FLOAT_NEG** | `(unique, 0x1000005d, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 125 | `0x4fa4ff` | **MULTIEQUAL** | `(unique, 0x10000059, 4)` | `(unique, 0xa900, 4), (unique, 0x1000005d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x4fa505` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000059, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 127 | `0x4fa50e` | **CBRANCH** | `` | `(ram, 0x4fa54f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x4fa510` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4), (const, 0x5a4, 4)` | Integer addition |
| 129 | `0x4fa510` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x4fa510` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4fa516` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 132 | `0x4fa51c` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x17200, 4), (const, 0x5a4, 4)` | Integer addition |
| 133 | `0x4fa51c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x4fa51c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4fa527` | **CBRANCH** | `` | `(ram, 0x4fa52b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x4fa529` | **FLOAT_NEG** | `(unique, 0x10000079, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 137 | `0x4fa52b` | **MULTIEQUAL** | `(unique, 0x10000075, 4)` | `(unique, 0xa900, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x4fa537` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000075, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 139 | `0x4fa53a` | **CBRANCH** | `` | `(ram, 0x4fa54f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x4fa53c` | **COPY** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x4fa542` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x4fa54a` | **BRANCH** | `` | `(ram, 0x4fa5dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x4fa54f` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x5a4, 4)` | Integer addition |
| 144 | `0x4fa54f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 145 | `0x4fa54f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x4fa555` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 147 | `0x4fa55b` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x17200, 4), (const, 0x5a4, 4)` | Integer addition |
| 148 | `0x4fa55b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x4fa55b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x4fa566` | **CBRANCH** | `` | `(ram, 0x4fa56a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x4fa568` | **FLOAT_NEG** | `(unique, 0x100000cd, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 152 | `0x4fa56a` | **MULTIEQUAL** | `(unique, 0x100000c9, 4)` | `(unique, 0xa900, 4), (unique, 0x100000cd, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x4fa570` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c9, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 154 | `0x4fa579` | **CBRANCH** | `` | `(ram, 0x4fa585, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x4fa57b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x4fa583` | **BRANCH** | `` | `(ram, 0x4fa5bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x4fa585` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x17200, 4), (const, 0x5a4, 4)` | Integer addition |
| 158 | `0x4fa585` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x4fa585` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x4fa58b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 161 | `0x4fa591` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x17200, 4), (const, 0x5a4, 4)` | Integer addition |
| 162 | `0x4fa591` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x4fa591` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4fa59c` | **CBRANCH** | `` | `(ram, 0x4fa5a0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x4fa59e` | **FLOAT_NEG** | `(unique, 0x100000b1, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 166 | `0x4fa5a0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a9, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than |
| 167 | `0x4fa5a0` | **MULTIEQUAL** | `(unique, 0x100000a9, 4)` | `(unique, 0xa900, 4), (unique, 0x100000b1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x4fa5af` | **CBRANCH** | `` | `(ram, 0x4fa5bb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x4fa5b1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x4fa5b9` | **BRANCH** | `` | `(ram, 0x4fa5dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x4fa5bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100000a9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x4fa5c2` | **CALL** | `(unique, 0x100001b5, 10)` | `(ram, 0x4d9e50, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 173 | `0x4fa5c2` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4fa5c2` | **INDIRECT** | `(ram, 0x8cbf14, 4)` | `(ram, 0x8cbf14, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4fa5c2` | **INDIRECT** | `(ram, 0x8cbf2c, 4)` | `(ram, 0x8cbf2c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4fa5c2` | **INDIRECT** | `(ram, 0x8cbf38, 4)` | `(ram, 0x8cbf38, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4fa5c2` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4fa5c2` | **INDIRECT** | `(ram, 0xb6ba84, 4)` | `(ram, 0xb6ba84, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4fa5c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4fa5c2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001b5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4fa5c7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 182 | `0x4fa5c7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x4fa5d0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| 184 | `0x4fa5d0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 185 | `0x4fa5d4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 186 | `0x4fa5dc` | **MULTIEQUAL** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000089, 4), (stack, 0xfffffffffffffffc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x4fa5dc` | **MULTIEQUAL** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (ram, 0x8cbf08, 4), (ram, 0x8cbf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4fa5dc` | **MULTIEQUAL** | `(ram, 0x8cbf14, 4)` | `(ram, 0x8cbf14, 4), (ram, 0x8cbf14, 4), (ram, 0x8cbf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4fa5dc` | **MULTIEQUAL** | `(ram, 0x8cbf2c, 4)` | `(ram, 0x8cbf2c, 4), (ram, 0x8cbf2c, 4), (ram, 0x8cbf2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4fa5dc` | **MULTIEQUAL** | `(ram, 0x8cbf38, 4)` | `(ram, 0x8cbf38, 4), (ram, 0x8cbf38, 4), (ram, 0x8cbf38, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4fa5dc` | **MULTIEQUAL** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (ram, 0xb6ba78, 4), (ram, 0xb6ba78, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4fa5dc` | **MULTIEQUAL** | `(ram, 0xb6ba84, 4)` | `(ram, 0xb6ba84, 4), (ram, 0xb6ba84, 4), (ram, 0xb6ba84, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4fa5dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x4fa5de` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x4fa5e1` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x0, 4), (const, 0x5d0, 4)` | Integer addition |
| 196 | `0x4fa5e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x4fa5e1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4fa5e1` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4fa5e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x4fa5e7` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 201 | `0x4fa5e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x4fa5ea` | **CBRANCH** | `` | `(ram, 0x4fa5e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x4fa5f0` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x1000008d, 4), (register, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x4fa5f5` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 205 | `0x4fa5fe` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 206 | `0x4fa601` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x10000091, 4), (register, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 207 | `0x4fa607` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 208 | `0x4fa607` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000135, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 209 | `0x4fa607` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c3, 4)` | Load value from memory address |
| 210 | `0x4fa607` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x10000095, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 211 | `0x4fa607` | **PTRSUB** | `(unique, 0x10000135, 4)` | `(const, 0x0, 4), (const, 0x8cbf54, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x4fa607` | **CAST** | `(unique, 0x100001c3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x4fa610` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 214 | `0x4fa610` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x4fa610` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x4fa61f` | **CALL** | `` | `(ram, 0x4fa1c0, 8), (const, 0x2, 4), (unique, 0x17100, 2)...` | Direct function call |
| 217 | `0x4fa61f` | **INDIRECT** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4fa61f` | **INDIRECT** | `(ram, 0x8cbf14, 4)` | `(ram, 0x8cbf14, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4fa61f` | **INDIRECT** | `(ram, 0x8cbf2c, 4)` | `(ram, 0x8cbf2c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4fa61f` | **INDIRECT** | `(ram, 0x8cbf38, 4)` | `(ram, 0x8cbf38, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4fa61f` | **INDIRECT** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4fa61f` | **INDIRECT** | `(ram, 0xb6ba84, 4)` | `(ram, 0xb6ba84, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x4fa624` | **COPY** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4)` | Direct copy/assignment of a value |
| 224 | `0x4fa624` | **COPY** | `(ram, 0x8cbf14, 4)` | `(ram, 0x8cbf14, 4)` | Direct copy/assignment of a value |
| 225 | `0x4fa624` | **COPY** | `(ram, 0x8cbf2c, 4)` | `(ram, 0x8cbf2c, 4)` | Direct copy/assignment of a value |
| 226 | `0x4fa624` | **COPY** | `(ram, 0x8cbf38, 4)` | `(ram, 0x8cbf38, 4)` | Direct copy/assignment of a value |
| 227 | `0x4fa624` | **COPY** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4)` | Direct copy/assignment of a value |
| 228 | `0x4fa624` | **COPY** | `(ram, 0xb6ba84, 4)` | `(ram, 0xb6ba84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x4fa628` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 230 | `0x4fa628` | **COPY** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4)` | Direct copy/assignment of a value |
| 231 | `0x4fa628` | **COPY** | `(ram, 0x8cbf14, 4)` | `(ram, 0x8cbf14, 4)` | Direct copy/assignment of a value |
| 232 | `0x4fa628` | **COPY** | `(ram, 0x8cbf2c, 4)` | `(ram, 0x8cbf2c, 4)` | Direct copy/assignment of a value |
| 233 | `0x4fa628` | **COPY** | `(ram, 0x8cbf38, 4)` | `(ram, 0x8cbf38, 4)` | Direct copy/assignment of a value |
| 234 | `0x4fa628` | **COPY** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4)` | Direct copy/assignment of a value |
| 235 | `0x4fa628` | **COPY** | `(ram, 0xb6ba84, 4)` | `(ram, 0xb6ba84, 4)` | Direct copy/assignment of a value |
| 236 | `0x4fa628` | **COPY** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4)` | Direct copy/assignment of a value |
| 237 | `0x4fa628` | **COPY** | `(ram, 0x8cbf14, 4)` | `(ram, 0x8cbf14, 4)` | Direct copy/assignment of a value |
| 238 | `0x4fa628` | **COPY** | `(ram, 0x8cbf2c, 4)` | `(ram, 0x8cbf2c, 4)` | Direct copy/assignment of a value |
| 239 | `0x4fa628` | **COPY** | `(ram, 0x8cbf38, 4)` | `(ram, 0x8cbf38, 4)` | Direct copy/assignment of a value |
| 240 | `0x4fa628` | **COPY** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4)` | Direct copy/assignment of a value |
| 241 | `0x4fa628` | **COPY** | `(ram, 0xb6ba84, 4)` | `(ram, 0xb6ba84, 4)` | Direct copy/assignment of a value |
| 242 | `0x4fa628` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 243 | `0x4fa628` | **COPY** | `(ram, 0x8cbf08, 4)` | `(ram, 0x8cbf08, 4)` | Direct copy/assignment of a value |
| 244 | `0x4fa628` | **COPY** | `(ram, 0x8cbf14, 4)` | `(ram, 0x8cbf14, 4)` | Direct copy/assignment of a value |
| 245 | `0x4fa628` | **COPY** | `(ram, 0x8cbf2c, 4)` | `(ram, 0x8cbf2c, 4)` | Direct copy/assignment of a value |
| 246 | `0x4fa628` | **COPY** | `(ram, 0x8cbf38, 4)` | `(ram, 0x8cbf38, 4)` | Direct copy/assignment of a value |
| 247 | `0x4fa628` | **COPY** | `(ram, 0xb6ba78, 4)` | `(ram, 0xb6ba78, 4)` | Direct copy/assignment of a value |
| 248 | `0x4fa628` | **COPY** | `(ram, 0xb6ba84, 4)` | `(ram, 0xb6ba84, 4)` | Direct copy/assignment of a value |
| 249 | `0x4fa628` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SREM** | Signed integer remainder / modulo |