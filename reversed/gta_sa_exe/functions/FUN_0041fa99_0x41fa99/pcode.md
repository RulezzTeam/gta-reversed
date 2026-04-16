_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0041fa99`

> **Function:** `FUN_0041fa99` | **Entry:** `0x41fa99` | **Total ops:** 1762

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0072dd60` | `0x72dd60` | — | [method.md](../FUN_0072dd60_0x72dd60/method.md) | No |
| `thunk_FUN_01569a30` | `0x41c760` | — | [method.md](../thunk_FUN_01569a30_0x41c760/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0049d420` | `0x49d420` | — | [method.md](../FUN_0049d420_0x49d420/method.md) | No |
| `thunk_FUN_01569420` | `0x423fc0` | — | [method.md](../thunk_FUN_01569420_0x423fc0/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_00427fe0` | `0x427fe0` | — | [method.md](../FUN_00427fe0_0x427fe0/method.md) | No |
| `FUN_0041cc70` | `0x41cc70` | — | [method.md](../FUN_0041cc70_0x41cc70/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00424130` | `0x424130` | — | [method.md](../FUN_00424130_0x424130/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| bool | bool | — |
| float * | float | — |
| void * | void | — |
| float10 | float10 | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41fa99` | **CBRANCH** | `` | `(ram, 0x41fadb, 1), (unique, 0x10000770, 1)` | Conditional branch based on boolean condition |
| 1 | `0x41fa99` | **BOOL_NEGATE** | `(unique, 0x10000770, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0x41fa9d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 3 | `0x41fa9d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x41fa9d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x41fa9d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x41fa9d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x41fa9d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x41fa9d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x41fa9d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x41faa2` | **INT_ADD** | `(unique, 0x100008e1, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 11 | `0x41faa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x41faa2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x41faab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x41faad` | **CBRANCH** | `` | `(ram, 0x41fab3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x41faaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x41fab1` | **BRANCH** | `` | `(ram, 0x41fab5, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x41fab3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x41fab5` | **INT_ADD** | `(unique, 0x100008e5, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 19 | `0x41fab5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x41fab5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x41fab5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x41fab9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 23 | `0x41fab9` | **CBRANCH** | `` | `(ram, 0x41fadb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x41fabb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72dd60, 8)` | Direct function call |
| 25 | `0x41fabb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x41fabb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x41fabb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x41fabb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x41fabb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x41fabb` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x41fabb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x41fac0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x41fac2` | **CBRANCH** | `` | `(ram, 0x41fadb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x41fac5` | **CALL** | `` | `(ram, 0x41c760, 8)` | Direct function call |
| 35 | `0x41fac5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x41fac5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x41fac5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x41fac5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x41fac5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x41fac5` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x41fac5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x41facd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008e9, 4), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x41facd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x41facd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x41facd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x41facd` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x41facd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x41facd` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x41facd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x41facd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x41facd` | **CAST** | `(unique, 0x100008e9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x41fad4` | **INT_ADD** | `(unique, 0x100008f1, 4)` | `(unique, 0x100008ed, 4), (const, 0x3ba, 4)` | Integer addition |
| 53 | `0x41fad4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x41fad4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x41fad4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x41fad4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x41fad4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x41fad4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x41fad4` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x41fad4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x41fad4` | **CAST** | `(unique, 0x100008ed, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 62 | `0x41fad4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x41fadb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x41fadb` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x41fadb` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x41fadb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x41fadb` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x41fadb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x41fadb` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x41fadb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x41fadb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x41fade` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x41fade` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x41fae3` | **FLOAT_MULT** | `(unique, 0x1000019a, 4)` | `(unique, 0x100008f5, 4), (unique, 0x100008f9, 4)` | Floating-point multiplication |
| 75 | `0x41fae3` | **CAST** | `(unique, 0x100008f5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 76 | `0x41fae3` | **CAST** | `(unique, 0x100008f9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x41fae7` | **FLOAT_MULT** | `(unique, 0x1000018a, 4)` | `(unique, 0x100008fd, 4), (unique, 0x10000901, 4)` | Floating-point multiplication |
| 78 | `0x41fae7` | **CAST** | `(unique, 0x100008fd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 79 | `0x41fae7` | **CAST** | `(unique, 0x10000901, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x41fae9` | **FLOAT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000019a, 4)` | Floating-point addition |
| | | | | | |
| 81 | `0x41faff` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3b23d70b, 4), (unique, 0x1000018e, 4)` | Floating-point less-than |
| | | | | | |
| 82 | `0x41fb02` | **CBRANCH** | `` | `(ram, 0x41fb1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x41fb09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 84 | `0x41fb09` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x41fb09` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x41fb09` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x41fb09` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x41fb09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x41fb09` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x41fb09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x41fb09` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x41fb15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 93 | `0x41fb15` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x41fb15` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x41fb15` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x41fb15` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x41fb15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x41fb15` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x41fb15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x41fb15` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xeb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x41fb1b` | **INT_ADD** | `(unique, 0x10000909, 4)` | `(unique, 0x10000905, 4), (const, 0x3bb, 4)` | Integer addition |
| 102 | `0x41fb1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x41fb1b` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x41fb1b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x41fb1b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x41fb1b` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x41fb1b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x41fb1b` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x41fb1b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x41fb1b` | **CAST** | `(unique, 0x10000905, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 111 | `0x41fb1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000909, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x41fb21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x41fb23` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x41fb29` | **INT_ADD** | `(unique, 0x10000911, 4)` | `(unique, 0x1000090d, 4), (const, 0x3ba, 4)` | Integer addition |
| 115 | `0x41fb29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 116 | `0x41fb29` | **CAST** | `(unique, 0x1000090d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 117 | `0x41fb29` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000911, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x41fb2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x41fb31` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x41fb37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x41fb3a` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x41fb40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x41fb43` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x41fb49` | **LOAD** | `(unique, 0x100008b5, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x41fb49` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x41fb49` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100008b5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 127 | `0x41fb4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x41fb51` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x41fb57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x41fb5a` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x41fb60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x41fb63` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x41fb69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x41fb6c` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x41fb72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x41fb75` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x41fb7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x41fb7e` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x41fb84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x41fb87` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x41fb8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x35, 1)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x41fb90` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x41fb9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x41fb9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x41fba1` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 146 | `0x41fba8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1f4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 147 | `0x41fba8` | **CBRANCH** | `` | `(ram, 0x41fbb6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x41fbaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 149 | `0x41fbaa` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x41fbaa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x41fbaa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x41fbaa` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x41fbaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x41fbaa` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x41fbaa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x41fbaa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xeb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x41fbb6` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x41fbb6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x41fbb6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x41fbb6` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x41fbb6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x41fbb6` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x41fbb6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x41fbba` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3916feb5, 4), (unique, 0x1000018e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 165 | `0x41fbc5` | **CBRANCH** | `` | `(ram, 0x41fd3c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x41fbcb` | **INT_ADD** | `(unique, 0x10000919, 4)` | `(unique, 0x10000915, 4), (const, 0x3b9, 4)` | Integer addition |
| 167 | `0x41fbcb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x41fbcb` | **CAST** | `(unique, 0x10000915, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 169 | `0x41fbcb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000919, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x41fbd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x41fbd3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x41fbd8` | **CBRANCH** | `` | `(ram, 0x41fbdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x41fbda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x41fbdd` | **CBRANCH** | `` | `(ram, 0x41fbf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x41fbe1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000091d, 4)` | Load value from memory address |
| 176 | `0x41fbe1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x41fbe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x41fbe1` | **CAST** | `(unique, 0x1000091d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x41fbe4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 180 | `0x41fbe7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 181 | `0x41fbea` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f4, 4)` | Integer multiplication |
| | | | | | |
| 182 | `0x41fbf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 183 | `0x41fbf0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x41fbf0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xeb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x41fbf8` | **INT_SUB** | `(register, 0x1c, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 186 | `0x41fbfc` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000921, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 187 | `0x41fbfc` | **CBRANCH** | `` | `(ram, 0x41fd3c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x41fbfc` | **CAST** | `(unique, 0x10000921, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x41fc02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x41fc02` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xf0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x41fc08` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 192 | `0x41fc0d` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 193 | `0x41fc0f` | **CBRANCH** | `` | `(ram, 0x41fc2e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x41fc11` | **LOAD** | `(unique, 0x100008b9, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x41fc11` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xf1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x41fc11` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100008b9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 197 | `0x41fc18` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 198 | `0x41fc19` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 199 | `0x41fc26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000929, 4), (register, 0x...` | Store value to memory address |
| 200 | `0x41fc26` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x41fc26` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x41fc26` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x41fc26` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x41fc26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x41fc26` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x41fc26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x41fc26` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xf1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x41fc26` | **CAST** | `(unique, 0x10000929, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x41fc2c` | **BRANCH** | `` | `(ram, 0x41fc35, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x41fc2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000925, 4), (const, 0x0, 1)` | Store value to memory address |
| 211 | `0x41fc2e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x41fc2e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x41fc2e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x41fc2e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x41fc2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x41fc2e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x41fc2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x41fc2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xf1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x41fc2e` | **CAST** | `(unique, 0x10000925, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x41fc35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 221 | `0x41fc35` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x41fc35` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x41fc35` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x41fc35` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x41fc35` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x41fc35` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x41fc35` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x41fc3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 229 | `0x41fc3d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x41fc3d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x41fc3d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x41fc3d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x41fc3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x41fc3d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x41fc3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x41fc3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xf0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x41fc43` | **CBRANCH** | `` | `(ram, 0x41fc72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x41fc45` | **LOAD** | `(unique, 0x100008bd, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x41fc45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 240 | `0x41fc45` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x129, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x41fc45` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100008bd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 242 | `0x41fc4c` | **CBRANCH** | `` | `(ram, 0x41fc72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x41fc4e` | **INT_ADD** | `(unique, 0x10000931, 4)` | `(unique, 0x1000092d, 4), (const, 0x42e, 4)` | Integer addition |
| 244 | `0x41fc4e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x41fc4e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 246 | `0x41fc4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 247 | `0x41fc4e` | **CAST** | `(unique, 0x1000092d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 248 | `0x41fc4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000931, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x41fc55` | **CBRANCH** | `` | `(ram, 0x41fc72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x41fc5d` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bc, 4)` | Integer addition |
| | | | | | |
| 251 | `0x41fc63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 252 | `0x41fc63` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x41fc63` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x41fc63` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x41fc63` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x41fc63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x41fc63` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x41fc63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x41fc63` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x41fc69` | **INT_ADD** | `(unique, 0x10000939, 4)` | `(unique, 0x10000935, 4), (const, 0x3bb, 4)` | Integer addition |
| 261 | `0x41fc69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 262 | `0x41fc69` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x41fc69` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x41fc69` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x41fc69` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x41fc69` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x41fc69` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x41fc69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x41fc69` | **CAST** | `(unique, 0x10000935, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 270 | `0x41fc69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000939, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x41fc70` | **BRANCH** | `` | `(ram, 0x41fce7, 1)` | Unconditional jump to target address |
| | | | | | |
| 272 | `0x41fc72` | **LOAD** | `(unique, 0x100008c1, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 273 | `0x41fc72` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xf1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x41fc72` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100008c1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 275 | `0x41fc7e` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 276 | `0x41fc8b` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5dc, 4)` | Integer addition |
| | | | | | |
| 277 | `0x41fc91` | **INT_ADD** | `(unique, 0x10000959, 4)` | `(unique, 0x10000955, 4), (const, 0x3bb, 4)` | Integer addition |
| 278 | `0x41fc91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 279 | `0x41fc91` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x41fc91` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x41fc91` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x41fc91` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x41fc91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x41fc91` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x41fc91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x41fc91` | **CAST** | `(unique, 0x10000955, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 287 | `0x41fc91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000959, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x41fc98` | **BRANCH** | `` | `(ram, 0x41fce1, 1)` | Unconditional jump to target address |
| | | | | | |
| 289 | `0x41fc9f` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa0, 4)` | Integer addition |
| | | | | | |
| 290 | `0x41fca4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 291 | `0x41fca4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x41fca4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x41fca4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x41fca4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x41fca4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x41fca4` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x41fca4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x41fca4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x41fcaa` | **INT_ADD** | `(unique, 0x10000951, 4)` | `(unique, 0x1000094d, 4), (const, 0x3bb, 4)` | Integer addition |
| 300 | `0x41fcaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 301 | `0x41fcaa` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x41fcaa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x41fcaa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x41fcaa` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x41fcaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x41fcaa` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1234, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x41fcaa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x41fcaa` | **CAST** | `(unique, 0x1000094d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 309 | `0x41fcaa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000951, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x41fcb1` | **BRANCH** | `` | `(ram, 0x41fce7, 1)` | Unconditional jump to target address |
| | | | | | |
| 311 | `0x41fcb9` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9c4, 4)` | Integer addition |
| | | | | | |
| 312 | `0x41fcbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 313 | `0x41fcbf` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x41fcbf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x41fcbf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x41fcbf` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x41fcbf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x41fcbf` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x41fcbf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1220, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x41fcbf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x41fcc5` | **INT_ADD** | `(unique, 0x10000949, 4)` | `(unique, 0x10000945, 4), (const, 0x3bb, 4)` | Integer addition |
| 322 | `0x41fcc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xd, 1)` | Store value to memory address |
| 323 | `0x41fcc5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x41fcc5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x41fcc5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x41fcc5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x41fcc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x41fcc5` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x41fcc5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x41fcc5` | **CAST** | `(unique, 0x10000945, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 331 | `0x41fcc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000949, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x41fccc` | **BRANCH** | `` | `(ram, 0x41fce7, 1)` | Unconditional jump to target address |
| | | | | | |
| 333 | `0x41fcd4` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9c4, 4)` | Integer addition |
| | | | | | |
| 334 | `0x41fcda` | **INT_ADD** | `(unique, 0x10000941, 4)` | `(unique, 0x1000093d, 4), (const, 0x3bb, 4)` | Integer addition |
| 335 | `0x41fcda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xe, 1)` | Store value to memory address |
| 336 | `0x41fcda` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x41fcda` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x41fcda` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x41fcda` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x41fcda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x41fcda` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1210, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x41fcda` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x41fcda` | **CAST** | `(unique, 0x1000093d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 344 | `0x41fcda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000941, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x41fce1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 346 | `0x41fce1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x41fce1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1213, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x41fce1` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x41fce1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1213, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x41fce1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x41fce1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1213, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x41fce1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x41fce1` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1213, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x41fce1` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x41fce1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1213, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x41fce1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x41fce1` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1213, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x41fce1` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x41fce1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1213, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x41fce1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x41fce1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x41fce7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x41fce7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x41fce7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x41fce7` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x41fce7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x41fce7` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x41fce7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x41fcec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 370 | `0x41fcec` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x41fcec` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x41fcec` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x41fcec` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x41fcec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x41fcec` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x41fcec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x41fcec` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xeb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x41fcf2` | **LOAD** | `(unique, 0x100008c5, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 379 | `0x41fcf2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 380 | `0x41fcf2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x129, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 381 | `0x41fcf2` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100008c5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 382 | `0x41fcf9` | **CBRANCH** | `` | `(ram, 0x41fd18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x41fd0a` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 384 | `0x41fd11` | **INT_ADD** | `(unique, 0x10000961, 4)` | `(unique, 0x1000095d, 4), (const, 0x3b9, 4)` | Integer addition |
| 385 | `0x41fd11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 386 | `0x41fd11` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x41fd11` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x41fd11` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x41fd11` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x41fd11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x41fd11` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x41fd11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x41fd11` | **CAST** | `(unique, 0x1000095d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 394 | `0x41fd11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000961, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x41fd18` | **INT_ADD** | `(unique, 0x10000969, 4)` | `(unique, 0x10000965, 4), (const, 0x36, 4)` | Integer addition |
| 396 | `0x41fd18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x41fd18` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x41fd18` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x41fd18` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x41fd18` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x41fd18` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x41fd18` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x41fd18` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x41fd18` | **CAST** | `(unique, 0x10000965, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 405 | `0x41fd18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000969, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x41fd1d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 407 | `0x41fd20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 408 | `0x41fd23` | **CBRANCH** | `` | `(ram, 0x41fd2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x41fd25` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 410 | `0x41fd27` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 411 | `0x41fd29` | **INT_ADD** | `(unique, 0x10000971, 4)` | `(unique, 0x1000096d, 4), (const, 0x36, 4)` | Integer addition |
| 412 | `0x41fd29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 413 | `0x41fd29` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x41fd29` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x41fd29` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x41fd29` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x41fd29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x41fd29` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x41fd29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x41fd29` | **CAST** | `(unique, 0x1000096d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 421 | `0x41fd29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000971, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x41fd2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 423 | `0x41fd2c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x41fd2c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x41fd2c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x41fd2c` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x41fd2c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x41fd2c` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x41fd2c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x41fd30` | **INT_ADD** | `(unique, 0x10000975, 4)` | `(unique, 0x17200, 4), (const, 0xd8, 4)` | Integer addition |
| 431 | `0x41fd30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 432 | `0x41fd30` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 433 | `0x41fd30` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x41fd30` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x41fd30` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x41fd30` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x41fd30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x41fd30` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x41fd30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x41fd30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000975, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x41fd3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000979, 4)` | Load value from memory address |
| 442 | `0x41fd3c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 443 | `0x41fd3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 444 | `0x41fd3c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x41fd3c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x41fd3c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x41fd3c` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x41fd3c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x41fd3c` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x41fd3c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x41fd3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 452 | `0x41fd3c` | **CAST** | `(unique, 0x10000979, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x41fd40` | **CBRANCH** | `` | `(ram, 0x41fda1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x41fd42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 455 | `0x41fd42` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 456 | `0x41fd48` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 457 | `0x41fd50` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x7530, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 458 | `0x41fd50` | **CBRANCH** | `` | `(ram, 0x41fda1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x41fd58` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb78, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 460 | `0x41fd60` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x1000097d, 4), (const, 0x7531, 4)` | Unsigned integer less-than (<) |
| 461 | `0x41fd60` | **CBRANCH** | `` | `(ram, 0x41fda1, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 462 | `0x41fd60` | **CAST** | `(unique, 0x1000097d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x41fd62` | **INT_ADD** | `(unique, 0x10000985, 4)` | `(unique, 0x10000981, 4), (const, 0x3ba, 4)` | Integer addition |
| 464 | `0x41fd62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 465 | `0x41fd62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 466 | `0x41fd62` | **CAST** | `(unique, 0x10000981, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 467 | `0x41fd62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000985, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x41fd69` | **CBRANCH** | `` | `(ram, 0x41fda1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x41fd6c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49d420, 8)` | Direct function call |
| 470 | `0x41fd6c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x41fd6c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x41fd6c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x41fd6c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x41fd6c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x41fd6c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x41fd6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x41fd74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 478 | `0x41fd76` | **CBRANCH** | `` | `(ram, 0x41fda1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x41fd79` | **CALL** | `` | `(ram, 0x423fc0, 8)` | Direct function call |
| 480 | `0x41fd79` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x41fd79` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x41fd79` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x41fd79` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x41fd79` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x41fd79` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x41fd79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x41fd7e` | **INT_ADD** | `(unique, 0x1000098d, 4)` | `(unique, 0x10000989, 4), (const, 0x3b9, 4)` | Integer addition |
| 488 | `0x41fd7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 489 | `0x41fd7e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x41fd7e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x41fd7e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x41fd7e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x41fd7e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x41fd7e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x41fd7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x41fd7e` | **CAST** | `(unique, 0x10000989, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 497 | `0x41fd7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000098d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x41fd85` | **INT_ADD** | `(unique, 0x10000995, 4)` | `(unique, 0x10000991, 4), (const, 0x3bb, 4)` | Integer addition |
| 499 | `0x41fd85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 500 | `0x41fd85` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x41fd85` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x41fd85` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x41fd85` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x41fd85` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x41fd85` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x41fd85` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x41fd85` | **CAST** | `(unique, 0x10000991, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 508 | `0x41fd85` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000995, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x41fd95` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x190, 4)` | Integer addition |
| | | | | | |
| 510 | `0x41fd9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 511 | `0x41fd9b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x41fd9b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x41fd9b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x41fd9b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x41fd9b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x41fd9b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x41fd9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x41fd9b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x41fda1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000999, 4)` | Load value from memory address |
| 520 | `0x41fda1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 521 | `0x41fda1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 522 | `0x41fda1` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x41fda1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x41fda1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x41fda1` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x41fda1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x41fda1` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x41fda1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x41fda1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 530 | `0x41fda1` | **CAST** | `(unique, 0x10000999, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x41fda8` | **CBRANCH** | `` | `(ram, 0x41fde7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x41fdaa` | **INT_ADD** | `(unique, 0x100009a1, 4)` | `(unique, 0x1000099d, 4), (const, 0x3ba, 4)` | Integer addition |
| 533 | `0x41fdaa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 534 | `0x41fdaa` | **CAST** | `(unique, 0x1000099d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 535 | `0x41fdaa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x41fdb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 537 | `0x41fdb2` | **CBRANCH** | `` | `(ram, 0x41fdb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x41fdb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 539 | `0x41fdb6` | **CBRANCH** | `` | `(ram, 0x41fde7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x41fdbc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 541 | `0x41fdbc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x41fdbc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x41fdbc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x41fdbc` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x41fdbc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x41fdbc` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x41fdbc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 548 | `0x41fdc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 549 | `0x41fdc6` | **CBRANCH** | `` | `(ram, 0x41fde7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x41fdcc` | **CALL** | `` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 551 | `0x41fdcc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x41fdcc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x41fdcc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x41fdcc` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x41fdcc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x41fdcc` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x41fdcc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x41fdd6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 559 | `0x41fdd6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x41fdd6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x41fdd6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x41fdd6` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x41fdd6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x41fdd6` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x41fdd6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x41fddb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 567 | `0x41fdde` | **CBRANCH** | `` | `(ram, 0x41fde7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x41fde0` | **INT_ADD** | `(unique, 0x100009a9, 4)` | `(unique, 0x100009a5, 4), (const, 0x3ba, 4)` | Integer addition |
| 569 | `0x41fde0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 570 | `0x41fde0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x41fde0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x41fde0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x41fde0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x41fde0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x41fde0` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x41fde0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x41fde0` | **CAST** | `(unique, 0x100009a5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 578 | `0x41fde0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x41fde7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x41fde7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x41fde7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x41fde7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x41fde7` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x41fde7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x41fde7` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x41fde7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x41fde7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 588 | `0x41fdea` | **INT_ADD** | `(unique, 0x100009ad, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 589 | `0x41fdea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 590 | `0x41fdea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x41fded` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf333333, 4)` | Floating-point less-than |
| | | | | | |
| 592 | `0x41fdf8` | **CBRANCH** | `` | `(ram, 0x41fe13, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 593 | `0x41fdfa` | **INT_ADD** | `(unique, 0x100009b5, 4)` | `(unique, 0x100009b1, 4), (const, 0x3bb, 4)` | Integer addition |
| 594 | `0x41fdfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 595 | `0x41fdfa` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x41fdfa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x41fdfa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x41fdfa` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x41fdfa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x41fdfa` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x41fdfa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x41fdfa` | **CAST** | `(unique, 0x100009b1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 603 | `0x41fdfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x41fe07` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 605 | `0x41fe0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 606 | `0x41fe0d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x41fe0d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x41fe0d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x41fe0d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x41fe0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x41fe0d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x41fe0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x41fe0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 614 | `0x41fe13` | **INT_ADD** | `(unique, 0x100009bd, 4)` | `(unique, 0x100009b9, 4), (const, 0x3bb, 4)` | Integer addition |
| 615 | `0x41fe13` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 616 | `0x41fe13` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x41fe13` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x41fe13` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x41fe13` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x41fe13` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x41fe13` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x41fe13` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x41fe13` | **CAST** | `(unique, 0x100009b9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 624 | `0x41fe13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x41fe19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 626 | `0x41fe1b` | **CBRANCH** | `` | `(ram, 0x41fe25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x41fe1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x17, 1)` | Integer equality comparison (==) |
| | | | | | |
| 628 | `0x41fe1f` | **CBRANCH** | `` | `(ram, 0x42039c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x41fe25` | **INT_ADD** | `(unique, 0x100009c5, 4)` | `(unique, 0x100009c1, 4), (const, 0x3ba, 4)` | Integer addition |
| 630 | `0x41fe25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 631 | `0x41fe25` | **CAST** | `(unique, 0x100009c1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 632 | `0x41fe25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x41fe3f` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 634 | `0x41fe4a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 635 | `0x41fe4a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x41fe4a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x41fe4a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x41fe4a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x41fe4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x41fe4a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x41fe4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 642 | `0x41fe52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 643 | `0x41fe54` | **CBRANCH** | `` | `(ram, 0x42039c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x41fe5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 645 | `0x41fe5e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x41fe5e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x41fe5e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x41fe5e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x41fe5e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x41fe5e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x41fe5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 652 | `0x41fe63` | **INT_ADD** | `(unique, 0x100009c9, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 653 | `0x41fe63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x41fe63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x41fe66` | **INT_ADD** | `(unique, 0x100009cd, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 656 | `0x41fe66` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x41fe69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 658 | `0x41fe6f` | **INT_ADD** | `(unique, 0x100009d1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 659 | `0x41fe6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x41fe6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x41fe8c` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 662 | `0x41fe8c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x41fe8c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x41fe8c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x41fe8c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x41fe8c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x41fe8c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x41fe8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 669 | `0x41fe98` | **CALL** | `` | `(ram, 0x41ccb0, 8)` | Direct function call |
| 670 | `0x41fe98` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x41fe98` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x41fe98` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x41fe98` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x41fe98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x41fe98` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x41fe98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 677 | `0x41fea9` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 678 | `0x41fea9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x41fea9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x41fea9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x41fea9` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x41fea9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x41fea9` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x41fea9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x942, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 685 | `0x41feb0` | **CALL** | `` | `(ram, 0x56e090, 8)` | Direct function call |
| 686 | `0x41feb0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x41feb0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x41feb0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x41feb0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x41feb0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x41feb0` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x41feb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 693 | `0x41feba` | **CALL** | `(unique, 0x100009d5, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 694 | `0x41feba` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x41feba` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x41feba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x41feba` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x41feba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x41feba` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x41feba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x41feba` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009d5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x41febf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 703 | `0x41fec8` | **CALL** | `(unique, 0x100009df, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 704 | `0x41fec8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x41fec8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x41fec8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x41fec8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x41fec8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x41fec8` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x966, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x41fec8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x41fec8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009df, 10)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x41fecd` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 713 | `0x41fecd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 714 | `0x41fed6` | **CBRANCH** | `` | `(ram, 0x420262, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 715 | `0x41fede` | **CALL** | `` | `(ram, 0x56e090, 8)` | Direct function call |
| 716 | `0x41fede` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x41fede` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x41fede` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x41fede` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x41fede` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x41fede` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x41fede` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x41fee8` | **CALL** | `(unique, 0x100009e9, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 724 | `0x41fee8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x41fee8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x41fee8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x41fee8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x41fee8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x41fee8` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x41fee8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x41fee8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009e9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x41feed` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| | | | | | |
| 733 | `0x41fef5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 734 | `0x41fef8` | **CBRANCH** | `` | `(ram, 0x420262, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 735 | `0x41ff02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8)` | Direct function call |
| 736 | `0x41ff02` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x41ff02` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x41ff02` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x41ff02` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x41ff02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x41ff02` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x41ff02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 743 | `0x41ff07` | **INT_ADD** | `(unique, 0x100009f3, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 744 | `0x41ff07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 745 | `0x41ff07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x41ff0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x41ff0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |

---

[Next part →](pcode_2.md)