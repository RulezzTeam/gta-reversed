_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00580800`

> **Function:** `FUN_00580800` | **Entry:** `0x580800` | **Total ops:** 748

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `thunk_FUN_00407271` | `0x540950` | — | [method.md](../thunk_FUN_00407271_0x540950/method.md) | No |
| `FUN_00540980` | `0x540980` | — | [method.md](../FUN_00540980_0x540980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x580805` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xba82e2, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x580807` | **CBRANCH** | `` | `(ram, 0x580810, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x58080b` | **COPY** | `(ram, 0xba82e2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x580810` | **INT_SEXT** | `(register, 0x4, 4)` | `(ram, 0xba82e2, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x580810` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x580813` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a2, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x580813` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x580813` | **PTRSUB** | `(unique, 0x100001a2, 4)` | `(const, 0x0, 4), (const, 0xba82e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x580819` | **INT_EQUAL** | `(unique, 0x100001e6, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x58081b` | **CBRANCH** | `` | `(ram, 0x580838, 1), (unique, 0x100001e6, 1)` | Conditional branch based on boolean condition |
| 10 | `0x58081b` | **MULTIEQUAL** | `(unique, 0x100001e7, 1)` | `(ram, 0xba82e2, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x58081b` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x580822` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x100001e7, 1)` | Signed integer less-than (<) |
| 13 | `0x580822` | **CBRANCH** | `` | `(ram, 0x580833, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x580824` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x100001e7, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 15 | `0x580826` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x580829` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a6, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x580829` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x580829` | **PTRSUB** | `(unique, 0x100001a6, 4)` | `(const, 0x0, 4), (const, 0xba82e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x58083a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 1), (unique, 0x100001e7, 1)` | Signed integer less-than (<) |
| 20 | `0x58083a` | **CBRANCH** | `` | `(ram, 0x580843, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x58083e` | **COPY** | `(ram, 0xba82e2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x580843` | **INT_SEXT** | `(register, 0x4, 4)` | `(ram, 0xba82e2, 1)` | Sign-extend integer to a larger bit-width |
| 23 | `0x580843` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(unique, 0x100001e7, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x580846` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001aa, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x580846` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x580846` | **PTRSUB** | `(unique, 0x100001aa, 4)` | `(const, 0x0, 4), (const, 0xba82e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x58084c` | **INT_EQUAL** | `(unique, 0x100001e8, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x58084e` | **CBRANCH** | `` | `(ram, 0x580868, 1), (unique, 0x100001e8, 1)` | Conditional branch based on boolean condition |
| 29 | `0x58084e` | **MULTIEQUAL** | `(unique, 0x100001e9, 1)` | `(ram, 0xba82e2, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x58084e` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x580852` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100001e9, 1), (const, 0x2, 1)` | Signed integer less-than (<) |
| 32 | `0x580852` | **CBRANCH** | `` | `(ram, 0x580863, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x580854` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x100001e9, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 34 | `0x580856` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x580859` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ae, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x580859` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x580859` | **PTRSUB** | `(unique, 0x100001ae, 4)` | `(const, 0x0, 4), (const, 0xba82e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x58086a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 39 | `0x58086a` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58086a` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58086a` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x58086a` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x58086a` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x58086a` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x58086a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58086a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58086a` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(unique, 0x100001e9, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x580872` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 49 | `0x580872` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x580872` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 51 | `0x580872` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x580877` | **CBRANCH** | `` | `(ram, 0x5808a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x580879` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x0, 4), (const, 0x4e, 4)` | Integer addition |
| 54 | `0x580879` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x580879` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 56 | `0x580879` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x58087e` | **CBRANCH** | `` | `(ram, 0x5808a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x580885` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x580887` | **CBRANCH** | `` | `(ram, 0x5808a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x58088e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x580890` | **CBRANCH** | `` | `(ram, 0x5808a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5808a0` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x2, 4), (const, 0x0, 4), (co...` | Direct function call |
| 63 | `0x5808a0` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5808a0` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5808a0` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5808a0` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5808a0` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5808a0` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5808a0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5808a0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5808a0` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x5808a5` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5808a5` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x5808a5` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5808a5` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5808a5` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5808a5` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5808a5` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5808a5` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5808a5` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1), (ram, 0xba82e2, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x5808a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 82 | `0x5808a9` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5808a9` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5808a9` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5808a9` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5808a9` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5808a9` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5808a9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5808a9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5808a9` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5808b5` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 92 | `0x5808b5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x5808b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 94 | `0x5808b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5808ba` | **CBRANCH** | `` | `(ram, 0x5808c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x5808bc` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 97 | `0x5808bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x5808bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 99 | `0x5808bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5808c1` | **CBRANCH** | `` | `(ram, 0x5808fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x5808c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x5808ca` | **CBRANCH** | `` | `(ram, 0x5808d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x5808d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x5808d3` | **CBRANCH** | `` | `(ram, 0x580945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x5808d7` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 106 | `0x5808d7` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5808d7` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5808d7` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5808d7` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5808d7` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5808d7` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5808d7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5808d7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5808d7` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x5808df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733ea, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x5808e7` | **CBRANCH** | `` | `(ram, 0x580945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x5808eb` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 118 | `0x5808eb` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5808eb` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5808eb` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5808eb` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5808eb` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5808eb` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5808eb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5808eb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5808eb` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x5808f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7317a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x5808fb` | **CBRANCH** | `` | `(ram, 0x580945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x5808fd` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5808fd` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5808fd` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5808fd` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5808fd` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5808fd` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5808fd` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5808fd` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5808fd` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x580902` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x580904` | **CBRANCH** | `` | `(ram, 0x580922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x58090b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x58090d` | **CBRANCH** | `` | `(ram, 0x580922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x58091d` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x1, 4), (const, 0x0, 4), (co...` | Direct function call |
| 143 | `0x58091d` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x58091d` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x58091d` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x58091d` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x58091d` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x58091d` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x58091d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x58091d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x58091d` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x580922` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x580922` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x580922` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x580922` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x580922` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x580922` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x580922` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x580922` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x580922` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x580922` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x580925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 163 | `0x580925` | **PTRSUB** | `(unique, 0x1000016e, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x580925` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x58092c` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 166 | `0x58092c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x58092c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x580932` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 169 | `0x580935` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x3d6, 4)` | Integer addition |
| 170 | `0x580935` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 171 | `0x580935` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 172 | `0x580935` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 173 | `0x580935` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x58093d` | **CBRANCH** | `` | `(ram, 0x580945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x58093f` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x17200, 4), (const, 0x416, 4)` | Integer addition |
| 176 | `0x58093f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 177 | `0x58093f` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x58093f` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x58093f` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x58093f` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x58093f` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58093f` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58093f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58093f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x58093f` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58093f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x580945` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 188 | `0x580945` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x580945` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x580945` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x580945` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x580945` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x580945` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x580945` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x580945` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x580945` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1), (ram, 0xba82e2, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x580948` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 198 | `0x580948` | **PTRSUB** | `(unique, 0x10000172, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x580948` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000172, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x58094f` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x17200, 4), (const, 0x416, 4)` | Integer addition |
| 201 | `0x58094f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x58094f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x580955` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 204 | `0x580955` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x580955` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 206 | `0x580955` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x58095b` | **CBRANCH** | `` | `(ram, 0x580964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x58095d` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4), (const, 0x416, 4)` | Integer addition |
| 209 | `0x58095d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9d, 1)` | Store value to memory address |
| 210 | `0x58095d` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x58095d` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x58095d` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x58095d` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x58095d` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x58095d` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x58095d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x58095d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x58095d` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x58095d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x580964` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 221 | `0x580964` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x580964` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x580964` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x580964` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x580964` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x580964` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x580964` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x580964` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x580964` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x580964` | **PTRSUB** | `(unique, 0x10000176, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x580964` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000176, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x58096b` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 233 | `0x58096b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 234 | `0x58096b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x580972` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 236 | `0x580972` | **CBRANCH** | `` | `(ram, 0x580bcc, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x58097a` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 238 | `0x58097a` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x58097a` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x58097a` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x58097a` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x58097a` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x58097a` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x58097a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x58097a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x58097a` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x580984` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540950, 8)` | Direct function call |
| 248 | `0x580984` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x580984` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x580984` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x580984` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x580984` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x580984` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x580984` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x580984` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x580984` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x580989` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x58098b` | **CBRANCH** | `` | `(ram, 0x5809f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x58098d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 260 | `0x58098d` | **PTRSUB** | `(unique, 0x1000017a, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0x58098d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000017a, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x580994` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x17200, 4), (const, 0x3f9, 4)` | Integer addition |
| 263 | `0x580994` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x580994` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x58099a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x58099c` | **CBRANCH** | `` | `(ram, 0x5809b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x5809a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 268 | `0x5809a0` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5809a0` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5809a0` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5809a0` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5809a0` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5809a0` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5809a0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5809a0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5809a0` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x5809a8` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 278 | `0x5809a8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x5809a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 280 | `0x5809a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x5809ad` | **CBRANCH** | `` | `(ram, 0x5809b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x5809af` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 283 | `0x5809af` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x5809af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 285 | `0x5809af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x5809b4` | **CBRANCH** | `` | `(ram, 0x5809f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x5809b6` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5809b6` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x5809b6` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5809b6` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5809b6` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x5809b6` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x5809b6` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x5809b6` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x5809b6` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x5809bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x5809bd` | **CBRANCH** | `` | `(ram, 0x5809c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x5809c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 299 | `0x5809c6` | **CBRANCH** | `` | `(ram, 0x580a42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x5809ca` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 301 | `0x5809ca` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5809ca` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5809ca` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5809ca` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5809ca` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5809ca` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5809ca` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5809ca` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5809ca` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x5809d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733b6, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 311 | `0x5809da` | **CBRANCH** | `` | `(ram, 0x580a42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x5809de` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 313 | `0x5809de` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5809de` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5809de` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5809de` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5809de` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5809de` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5809de` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5809de` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5809de` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x5809e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73146, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 323 | `0x5809ee` | **CBRANCH** | `` | `(ram, 0x580a42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x5809f0` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x5809f0` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x5809f0` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5809f0` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5809f0` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5809f0` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5809f0` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5809f0` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5809f0` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 333 | `0x5809fe` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x3, 4), (const, 0x0, 4), (co...` | Direct function call |
| 334 | `0x5809fe` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5809fe` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5809fe` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5809fe` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5809fe` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5809fe` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5809fe` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5809fe` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5809fe` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x580a03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 344 | `0x580a03` | **PTRSUB** | `(unique, 0x1000017e, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 345 | `0x580a03` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000017e, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x580a0a` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 347 | `0x580a0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 348 | `0x580a0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x580a10` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0xff, 1)` | Integer addition |
| 350 | `0x580a10` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x580a10` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x580a10` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x580a10` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x580a10` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x580a10` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x580a10` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x580a10` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x580a10` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x580a10` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x580a10` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 361 | `0x580a12` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(register, 0x0, 4), (const, 0x415, 4)` | Integer addition |
| 362 | `0x580a12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 363 | `0x580a12` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x580a12` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x580a12` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x580a12` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x580a12` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x580a12` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x580a12` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x580a12` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x580a12` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x580a12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x580a18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 374 | `0x580a18` | **PTRSUB** | `(unique, 0x10000182, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 375 | `0x580a18` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000182, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x580a1f` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 377 | `0x580a1f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 378 | `0x580a1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x580a25` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 380 | `0x580a28` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x3d6, 4)` | Integer addition |
| 381 | `0x580a28` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 382 | `0x580a28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 383 | `0x580a28` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x580a2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 385 | `0x580a31` | **CBRANCH** | `` | `(ram, 0x580a3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x580a36` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Integer addition |
| 387 | `0x580a36` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer multiplication |
| 388 | `0x580a36` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 389 | `0x580a36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 390 | `0x580a36` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x580a3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 392 | `0x580a3c` | **CBRANCH** | `` | `(ram, 0x580a42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x580a3e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 394 | `0x580a40` | **CBRANCH** | `` | `(ram, 0x580a10, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x580a42` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x580a42` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x580a42` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x580a42` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x580a42` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x580a42` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x580a42` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x580a42` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x580a42` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1), (ram, 0xba82e2, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x580a45` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 405 | `0x580a45` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x580a45` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x580a45` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x580a45` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x580a45` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x580a45` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x580a45` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x580a45` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x580a45` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x580a4f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540980, 8)` | Direct function call |
| 415 | `0x580a4f` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x580a4f` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x580a4f` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x580a4f` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x580a4f` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x580a4f` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x580a4f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x580a4f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x580a4f` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x580a54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 425 | `0x580a56` | **CBRANCH** | `` | `(ram, 0x580abf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x580a58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 427 | `0x580a58` | **PTRSUB** | `(unique, 0x10000186, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 428 | `0x580a58` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000186, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x580a5f` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4), (const, 0x3f9, 4)` | Integer addition |
| 430 | `0x580a5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 431 | `0x580a5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x580a65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 433 | `0x580a67` | **CBRANCH** | `` | `(ram, 0x580a81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x580a6b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 435 | `0x580a6b` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x580a6b` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x580a6b` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x580a6b` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x580a6b` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x580a6b` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x580a6b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x580a6b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x580a6b` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 444 | `0x580a73` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer addition |
| 445 | `0x580a73` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x580a73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 447 | `0x580a73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x580a78` | **CBRANCH** | `` | `(ram, 0x580a81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x580a7a` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(register, 0x0, 4), (const, 0x42, 4)` | Integer addition |
| 450 | `0x580a7a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x580a7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 452 | `0x580a7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x580a7f` | **CBRANCH** | `` | `(ram, 0x580abf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x580a81` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x580a81` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x580a81` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x580a81` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x580a81` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x580a81` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x580a81` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x580a81` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x580a81` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 463 | `0x580a86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 464 | `0x580a88` | **CBRANCH** | `` | `(ram, 0x580a97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x580a8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 466 | `0x580a91` | **CBRANCH** | `` | `(ram, 0x580b1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x580a99` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 468 | `0x580a99` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x580a99` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x580a99` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x580a99` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x580a99` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x580a99` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x580a99` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x580a99` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x580a99` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x580aa1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733b8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 478 | `0x580aa9` | **CBRANCH** | `` | `(ram, 0x580b1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x580aad` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 480 | `0x580aad` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x580aad` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x580aad` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x580aad` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x580aad` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x580aad` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x580aad` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x580aad` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x580aad` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x580ab5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73148, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 490 | `0x580abd` | **CBRANCH** | `` | `(ram, 0x580b1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x580abf` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x580abf` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x580abf` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x580abf` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x580abf` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x580abf` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x580abf` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x580abf` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x580abf` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 500 | `0x580acd` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x3, 4), (const, 0x0, 4), (co...` | Direct function call |
| 501 | `0x580acd` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x580acd` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x580acd` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x580acd` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x580acd` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x580acd` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x580acd` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x580acd` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x580acd` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x580ad2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 511 | `0x580ad2` | **PTRSUB** | `(unique, 0x1000018a, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 512 | `0x580ad2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000018a, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 513 | `0x580ad9` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 514 | `0x580ad9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 515 | `0x580ad9` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 516 | `0x580ad9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 517 | `0x580ad9` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x580ad9` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x580ad9` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x580ad9` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x580ad9` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x580ad9` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x580ad9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x580ad9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x580ad9` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x580ad9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x580ae0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 528 | `0x580ae0` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x580ae0` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x580ae0` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x580ae0` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x580ae0` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x580ae0` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x580ae0` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x580ae0` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x580ae0` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x580ae0` | **PTRSUB** | `(unique, 0x1000018e, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 538 | `0x580ae0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000018e, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 539 | `0x580ae7` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 540 | `0x580ae7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 541 | `0x580ae7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x580aed` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 543 | `0x580af0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3d6, 4)` | Integer addition |
| 544 | `0x580af0` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 545 | `0x580af0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 546 | `0x580af0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x580af7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 548 | `0x580af9` | **CBRANCH** | `` | `(ram, 0x580b06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x580afe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Integer addition |
| 550 | `0x580afe` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 551 | `0x580afe` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 552 | `0x580afe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 553 | `0x580afe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x580b02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 555 | `0x580b04` | **CBRANCH** | `` | `(ram, 0x580b1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x580b06` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 557 | `0x580b06` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 558 | `0x580b06` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 559 | `0x580b06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x580b0f` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x1000025b, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 561 | `0x580b0f` | **CBRANCH** | `` | `(ram, 0x580b1b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 562 | `0x580b0f` | **CAST** | `(unique, 0x1000025b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x580b11` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 564 | `0x580b13` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 565 | `0x580b13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 566 | `0x580b13` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x580b13` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x580b13` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x580b13` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x580b13` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x580b13` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x580b13` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x580b13` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x580b13` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x580b13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x580b19` | **BRANCH** | `` | `(ram, 0x580ae0, 1)` | Unconditional jump to target address |
| | | | | | |
| 577 | `0x580b1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 578 | `0x580b1b` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x580b1b` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x580b1b` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x580b1b` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x580b1b` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x580b1b` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x580b1b` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x580b1b` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x580b1b` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1), (ram, 0xba82e2, 1...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x580b1b` | **PTRSUB** | `(unique, 0x10000192, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 588 | `0x580b1b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000192, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 589 | `0x580b22` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 590 | `0x580b22` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 591 | `0x580b22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x580b28` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 593 | `0x580b2a` | **CBRANCH** | `` | `(ram, 0x580b64, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x580b2c` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 595 | `0x580b2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 596 | `0x580b2c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x580b32` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0xff, 1)` | Integer addition |
| 598 | `0x580b32` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x580b32` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x580b32` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x580b32` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x580b32` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x580b32` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x580b32` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x580b32` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x580b32` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x580b32` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x580b32` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 609 | `0x580b34` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(register, 0x0, 4), (const, 0x415, 4)` | Integer addition |
| 610 | `0x580b34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 611 | `0x580b34` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x580b34` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x580b34` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x580b34` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x580b34` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x580b34` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x580b34` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x580b34` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x580b34` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x580b34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x580b3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 622 | `0x580b3a` | **PTRSUB** | `(unique, 0x10000196, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 623 | `0x580b3a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000196, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 624 | `0x580b41` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 625 | `0x580b41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 626 | `0x580b41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x580b47` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 628 | `0x580b4a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x3d6, 4)` | Integer addition |
| 629 | `0x580b4a` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 630 | `0x580b4a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 631 | `0x580b4a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x580b51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 633 | `0x580b53` | **CBRANCH** | `` | `(ram, 0x580b60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 634 | `0x580b58` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Integer addition |
| 635 | `0x580b58` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer multiplication |
| 636 | `0x580b58` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 637 | `0x580b58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 638 | `0x580b58` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 639 | `0x580b5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 640 | `0x580b5e` | **CBRANCH** | `` | `(ram, 0x580b64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x580b60` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 642 | `0x580b62` | **CBRANCH** | `` | `(ram, 0x580b32, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x580b64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 644 | `0x580b64` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x580b64` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x580b64` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x580b64` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x580b64` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x580b64` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x580b64` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x580b64` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x580b64` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x580b64` | **PTRSUB** | `(unique, 0x1000019a, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 654 | `0x580b64` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000019a, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 655 | `0x580b6b` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 656 | `0x580b6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 657 | `0x580b6b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 658 | `0x580b6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x580b72` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 660 | `0x580b72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 661 | `0x580b72` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 662 | `0x580b72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x580b7b` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000283, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 664 | `0x580b7b` | **CBRANCH** | `` | `(ram, 0x580bcb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 665 | `0x580b7b` | **CAST** | `(unique, 0x10000283, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x580b7d` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 667 | `0x580b7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 668 | `0x580b7d` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x580b7d` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x580b7d` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x580b7d` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x580b7d` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x580b7d` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x580b7d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x580b7d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x580b7d` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x580b7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x580b84` | **BRANCH** | `` | `(ram, 0x580b90, 1)` | Unconditional jump to target address |
| | | | | | |
| 679 | `0x580b90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 680 | `0x580b90` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x580b90` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x580b90` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x580b90` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x580b90` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x580b90` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x580b90` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x580b90` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x580b90` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x580b90` | **PTRSUB** | `(unique, 0x1000019e, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 690 | `0x580b90` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000019e, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 691 | `0x580b97` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 692 | `0x580b97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 693 | `0x580b97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x580b9d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 695 | `0x580ba0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x3d6, 4)` | Integer addition |
| 696 | `0x580ba0` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 697 | `0x580ba0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 698 | `0x580ba0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x580ba7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 700 | `0x580ba9` | **CBRANCH** | `` | `(ram, 0x580bb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 701 | `0x580bae` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Integer addition |
| 702 | `0x580bae` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 703 | `0x580bae` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 704 | `0x580bae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 705 | `0x580bae` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x580bb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 707 | `0x580bb4` | **CBRANCH** | `` | `(ram, 0x580bcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 708 | `0x580bb6` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 709 | `0x580bb6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 710 | `0x580bb6` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 711 | `0x580bb6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x580bbf` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x1000029b, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 713 | `0x580bbf` | **CBRANCH** | `` | `(ram, 0x580bcb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 714 | `0x580bbf` | **CAST** | `(unique, 0x1000029b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x580bc1` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 716 | `0x580bc3` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 717 | `0x580bc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 718 | `0x580bc3` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x580bc3` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x580bc3` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x580bc3` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x580bc3` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x580bc3` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x580bc3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x580bc3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x580bc3` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x580bc3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0x580bc9` | **BRANCH** | `` | `(ram, 0x580b90, 1)` | Unconditional jump to target address |
| | | | | | |
| 729 | `0x580bcc` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x580bcc` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x580bcc` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x580bcc` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x580bcc` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x580bcc` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x580bcc` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x580bcc` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x580bcc` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1), (ram, 0xba82e2, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 738 | `0x580bce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 739 | `0x580bce` | **COPY** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2)` | Direct copy/assignment of a value |
| 740 | `0x580bce` | **COPY** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2)` | Direct copy/assignment of a value |
| 741 | `0x580bce` | **COPY** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2)` | Direct copy/assignment of a value |
| 742 | `0x580bce` | **COPY** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2)` | Direct copy/assignment of a value |
| 743 | `0x580bce` | **COPY** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2)` | Direct copy/assignment of a value |
| 744 | `0x580bce` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 745 | `0x580bce` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 746 | `0x580bce` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 747 | `0x580bce` | **COPY** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |

---

[Next part →](pcode_2.md)