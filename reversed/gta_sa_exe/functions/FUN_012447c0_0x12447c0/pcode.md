# P-code Listing: `FUN_012447c0`

> **Function:** `FUN_012447c0` | **Entry:** `0x12447c0` | **Total ops:** 706

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01245740` | `0x1245740` | — | [method.md](../FUN_01245740_0x1245740/method.md) | No |
| `basic_string<>` | `0xcc1420` | — | [method.md](../basic_string_0xcc1420/method.md) | No |
| `FID_conflict:length_error` | `0xcc0f70` | — | [method.md](../FID_conflict_length_error_0xcc0f70/method.md) | No |
| `__CxxThrowException@8` | `0x115bdce` | — | [method.md](../CxxThrowException@8_0x115bdce/method.md) | No |
| `FUN_01244090` | `0x1244090` | — | [method.md](../FUN_01244090_0x1244090/method.md) | No |
| `FUN_01244c20` | `0x1244c20` | — | [method.md](../FUN_01244c20_0x1244c20/method.md) | No |
| `FUN_012434a0` | `0x12434a0` | — | [method.md](../FUN_012434a0_0x12434a0/method.md) | No |
| `FUN_01243f40` | `0x1243f40` | — | [method.md](../FUN_01243f40_0x1243f40/method.md) | No |
| `FUN_0113f1c0` | `0x113f1c0` | — | [method.md](../FUN_0113f1c0_0x113f1c0/method.md) | No |
| `FUN_0113f660` | `0x113f660` | — | [method.md](../FUN_0113f660_0x113f660/method.md) | No |
| `FUN_0113f420` | `0x113f420` | — | [method.md](../FUN_0113f420_0x113f420/method.md) | No |
| `FUN_01245720` | `0x1245720` | — | [method.md](../FUN_01245720_0x1245720/method.md) | No |
| `FUN_01243e10` | `0x1243e10` | — | [method.md](../FUN_01243e10_0x1243e10/method.md) | No |
| `FUN_01243f60` | `0x1243f60` | — | [method.md](../FUN_01243f60_0x1243f60/method.md) | No |
| `FUN_01243940` | `0x1243940` | — | [method.md](../FUN_01243940_0x1243940/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12447c3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12447c5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12e6728, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x12447d0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x12447d0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x12447e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1245740, 8)` | Direct function call |
| 5 | `0x12447e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003dc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x12447e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x12447e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x12447e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x12447e2` | **COPY** | `(unique, 0x100003dc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x12447e7` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 11 | `0x12447ed` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x12447ed` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x12447ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x12447f0` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 15 | `0x12447f0` | **CBRANCH** | `` | `(ram, 0x1244820, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x12447fa` | **CALL** | `` | `(ram, 0xcc1420, 8), (unique, 0x100003c8, 4)` | Direct function call |
| 17 | `0x12447fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x12447fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x12447fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x12447fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x12447fa` | **PTRSUB** | `(unique, 0x100003c8, 4)` | `(const, 0x0, 4), (const, 0x1536a68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x12447ff` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1244806` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x124480d` | **CALL** | `` | `(ram, 0xcc0f70, 8), (unique, 0x6600, 4)` | Direct function call |
| 25 | `0x124480d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x124480d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x124480d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x124480d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x1244817` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x124481b` | **CALL** | `` | `(ram, 0x115bdce, 8), (unique, 0x6600, 4), (unique, 0x1000...` | Direct function call |
| 31 | `0x124481b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x124481b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x124481b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x124481b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x124481b` | **PTRSUB** | `(unique, 0x100003cc, 4)` | `(const, 0x0, 4), (const, 0x154f4a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x1244820` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x1244820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1244820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1244820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x1244829` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x1244829` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x1244829` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1244834` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 44 | `0x1244834` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x1244834` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x124483b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1244090, 8), (unique, 0x17200, 4), (stack, 0xc, 4...` | Direct function call |
| 47 | `0x124483b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x124483b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x124483b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x124483b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x1244846` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 52 | `0x1244846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x1244846` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x1244849` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 55 | `0x124484f` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 56 | `0x124484f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 57 | `0x124484f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x124484f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x1244858` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0x1244858` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x1244858` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 62 | `0x1244858` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x124485b` | **CBRANCH** | `` | `(ram, 0x1244886, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x1244860` | **CALL** | `(unique, 0x10000410, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 65 | `0x1244860` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1244860` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1244860` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1244860` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1244860` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1244860` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x1244868` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 72 | `0x1244868` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x124486d` | **CALL** | `(unique, 0x10000414, 4)` | `(ram, 0x12434a0, 8)` | Direct function call |
| 74 | `0x124486d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x124486d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x124486d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x124486d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x124486d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x124486d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x1244875` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 81 | `0x1244875` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x124487a` | **CALL** | `(unique, 0x10000418, 4)` | `(ram, 0x1243f40, 8)` | Direct function call |
| 83 | `0x124487a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x124487a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x124487a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x124487a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x124487a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x124487a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x1244882` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 90 | `0x1244882` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x1244884` | **BRANCH** | `` | `(ram, 0x12448ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x124488a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x124488c` | **CBRANCH** | `` | `(ram, 0x12448bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x1244892` | **CALL** | `(unique, 0x10000404, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xc, 4)` | Direct function call |
| 95 | `0x1244892` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1244892` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1244892` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1244892` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1244892` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1244892` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x124489d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 102 | `0x124489d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x12448a2` | **CALL** | `(unique, 0x10000408, 4)` | `(ram, 0x12434a0, 8)` | Direct function call |
| 104 | `0x12448a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x12448a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x12448a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x12448a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x12448a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x12448a2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x12448aa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 111 | `0x12448aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x12448ac` | **CBRANCH** | `` | `(ram, 0x12448bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x12448b1` | **CALL** | `(unique, 0x1000040c, 4)` | `(ram, 0x12434a0, 8)` | Direct function call |
| 114 | `0x12448b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x12448b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x12448b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x12448b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x12448b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x12448b1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x12448b9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 121 | `0x12448b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x12448c1` | **CALL** | `(unique, 0x100003f8, 4)` | `(ram, 0x113f660, 8), (stack, 0xc, 4)` | Direct function call |
| 123 | `0x12448c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x12448c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x12448c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x12448c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x12448c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x12448c1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x12448cc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 130 | `0x12448cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x12448d1` | **CALL** | `(unique, 0x100003fc, 4)` | `(ram, 0x1243f40, 8)` | Direct function call |
| 132 | `0x12448d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x12448d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x12448d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x12448d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x12448d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x12448d1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x12448d9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 139 | `0x12448d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x12448db` | **CBRANCH** | `` | `(ram, 0x12448ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x12448e0` | **CALL** | `(unique, 0x10000400, 4)` | `(ram, 0x1243f40, 8)` | Direct function call |
| 142 | `0x12448e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x12448e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x12448e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x12448e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x12448e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x12448e0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x12448e8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 149 | `0x12448e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x12448ea` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x12448ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x12448ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x12448ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x12448ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x12448ed` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x12448f0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x12448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x12448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x12448f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x12448f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x12448f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x12448f4` | **CALL** | `(unique, 0x1000041c, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 163 | `0x12448f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x12448f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x12448f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x12448f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x12448f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x12448f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x12448f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x12448fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 171 | `0x12448ff` | **CALL** | `(unique, 0x10000420, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 172 | `0x12448ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x12448ff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x12448ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x12448ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x12448ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x12448ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x12448ff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x1244907` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0x124490a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x124490c` | **CBRANCH** | `` | `(ram, 0x1244be0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x1244916` | **CALL** | `(unique, 0x1000042c, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 183 | `0x1244916` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1244916` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1244916` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1244916` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1244916` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1244916` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1244916` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x1244924` | **CALL** | `(unique, 0x10000430, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 191 | `0x1244924` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1244924` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1244924` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1244924` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1244924` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1244924` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1244924` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x124492c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 199 | `0x124492f` | **CALL** | `(unique, 0x10000434, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 200 | `0x124492f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x124492f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x124492f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x124492f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x124492f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x124492f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x124492f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x1244937` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 208 | `0x124493a` | **CALL** | `(unique, 0x10000438, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 209 | `0x124493a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x124493a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x124493a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x124493a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x124493a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x124493a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x124493a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x1244942` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 217 | `0x1244944` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 218 | `0x1244944` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x1244946` | **CBRANCH** | `` | `(ram, 0x1244a96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x1244950` | **CALL** | `(unique, 0x10000494, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 221 | `0x1244950` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1244950` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1244950` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1244950` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1244950` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1244950` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1244950` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x1244958` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 229 | `0x124495b` | **CALL** | `(unique, 0x10000498, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 230 | `0x124495b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x124495b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x124495b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x124495b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x124495b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x124495b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x124495b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x1244963` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 238 | `0x1244966` | **CALL** | `(unique, 0x1000049c, 4)` | `(ram, 0x113f660, 8), (unique, 0x17200, 4)` | Direct function call |
| 239 | `0x1244966` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1244966` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1244966` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1244966` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1244966` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1244966` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1244966` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x124496e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 247 | `0x1244977` | **CALL** | `(unique, 0x100004a0, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 248 | `0x1244977` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1244977` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1244977` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1244977` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1244977` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1244977` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1244977` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x124497f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x1244982` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x1244984` | **CBRANCH** | `` | `(ram, 0x12449f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x124498a` | **CALL** | `(unique, 0x100004cc, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 259 | `0x124498a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x124498a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x124498a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x124498a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x124498a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x124498a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x124498a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x1244992` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 267 | `0x1244995` | **CALL** | `(unique, 0x100004d0, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 268 | `0x1244995` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1244995` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1244995` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1244995` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1244995` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1244995` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1244995` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x124499d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 276 | `0x124499d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x12449a4` | **CALL** | `(unique, 0x100004d4, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 278 | `0x12449a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x12449a4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x12449a4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x12449a4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x12449a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x12449a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x12449a4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x12449ac` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 286 | `0x12449ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x12449b3` | **CALL** | `(unique, 0x100004d8, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 288 | `0x12449b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x12449b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x12449b3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x12449b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x12449b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x12449b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x12449b3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x12449bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 296 | `0x12449be` | **CALL** | `(unique, 0x100004dc, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 297 | `0x12449be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x12449be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x12449be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x12449be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x12449be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x12449be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x12449be` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x12449c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 305 | `0x12449c9` | **CALL** | `(unique, 0x100004e0, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 306 | `0x12449c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x12449c9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x12449c9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x12449c9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x12449c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x12449c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x12449c9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x12449d1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 314 | `0x12449d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x12449d8` | **CALL** | `(unique, 0x100004e4, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 316 | `0x12449d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x12449d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x12449d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x12449d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x12449d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x12449d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x12449d8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x12449e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 324 | `0x12449e3` | **CALL** | `(unique, 0x100004e8, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 325 | `0x12449e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x12449e3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x12449e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x12449e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x12449e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x12449e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x12449e3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x12449eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 333 | `0x12449f0` | **BRANCH** | `` | `(ram, 0x1244a91, 1)` | Unconditional jump to target address |
| | | | | | |
| 334 | `0x12449f9` | **CALL** | `(unique, 0x100004a4, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 335 | `0x12449f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x12449f9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x12449f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x12449f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x12449f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x12449f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x12449f9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x1244a01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 343 | `0x1244a04` | **CALL** | `(unique, 0x100004a8, 4)` | `(ram, 0x113f660, 8), (unique, 0x17200, 4)` | Direct function call |
| 344 | `0x1244a04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1244a04` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1244a04` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1244a04` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1244a04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1244a04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1244a04` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x1244a0f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 352 | `0x1244a0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x1244a11` | **CBRANCH** | `` | `(ram, 0x1244a30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x1244a17` | **CALL** | `(unique, 0x100004ac, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 355 | `0x1244a17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1244a17` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1244a17` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x1244a17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1244a17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x1244a17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1244a17` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x1244a1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 363 | `0x1244a2b` | **CALL** | `` | `(ram, 0x1243e10, 8), (unique, 0x17200, 4)` | Direct function call |
| 364 | `0x1244a2b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1244a2b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1244a2b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1244a2b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1244a2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1244a2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x1244a30` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x1244a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x1244a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x1244a30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x1244a30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x1244a30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x1244a34` | **CALL** | `(unique, 0x100004b0, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 377 | `0x1244a34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1244a34` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1244a34` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1244a34` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1244a34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1244a34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1244a34` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x1244a3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 385 | `0x1244a3f` | **CALL** | `(unique, 0x100004b4, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 386 | `0x1244a3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1244a3f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1244a3f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1244a3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1244a3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1244a3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1244a3f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x1244a47` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 394 | `0x1244a47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x1244a4e` | **CALL** | `(unique, 0x100004b8, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 396 | `0x1244a4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1244a4e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1244a4e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x1244a4e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1244a4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x1244a4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1244a4e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x1244a56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 404 | `0x1244a59` | **CALL** | `(unique, 0x100004bc, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 405 | `0x1244a59` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1244a59` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1244a59` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x1244a59` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1244a59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1244a59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1244a59` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x1244a61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 413 | `0x1244a64` | **CALL** | `(unique, 0x100004c0, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 414 | `0x1244a64` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1244a64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1244a64` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1244a64` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1244a64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1244a64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1244a64` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x1244a6c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 422 | `0x1244a6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x1244a73` | **CALL** | `(unique, 0x100004c4, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 424 | `0x1244a73` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1244a73` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x1244a73` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1244a73` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1244a73` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1244a73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1244a73` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x1244a7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 432 | `0x1244a7e` | **CALL** | `(unique, 0x100004c8, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 433 | `0x1244a7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1244a7e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1244a7e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x1244a7e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1244a7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x1244a7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x1244a7e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x1244a86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 441 | `0x1244a8c` | **CALL** | `` | `(ram, 0x1243f60, 8), (unique, 0x17200, 4)` | Direct function call |
| 442 | `0x1244a8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x1244a8c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1244a8c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1244a8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1244a8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1244a8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x1244a9a` | **CALL** | `(unique, 0x1000043c, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 449 | `0x1244a9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1244a9a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1244a9a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1244a9a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1244a9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1244a9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1244a9a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x1244aa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 457 | `0x1244aa5` | **CALL** | `(unique, 0x10000440, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 458 | `0x1244aa5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1244aa5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1244aa5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1244aa5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1244aa5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1244aa5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x1244aa5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x1244aad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 466 | `0x1244ab0` | **CALL** | `(unique, 0x10000444, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 467 | `0x1244ab0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1244ab0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1244ab0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1244ab0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1244ab0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1244ab0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1244ab0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x1244ab8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 475 | `0x1244ac1` | **CALL** | `(unique, 0x10000448, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 476 | `0x1244ac1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1244ac1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1244ac1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1244ac1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1244ac1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1244ac1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1244ac1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x1244ac9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 484 | `0x1244acc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 485 | `0x1244ace` | **CBRANCH** | `` | `(ram, 0x1244b3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x1244ad4` | **CALL** | `(unique, 0x10000474, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 487 | `0x1244ad4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1244ad4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1244ad4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1244ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1244ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1244ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1244ad4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x1244adc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 495 | `0x1244adf` | **CALL** | `(unique, 0x10000478, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 496 | `0x1244adf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1244adf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1244adf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1244adf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1244adf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1244adf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x1244adf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x1244ae7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 504 | `0x1244ae7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x1244aee` | **CALL** | `(unique, 0x1000047c, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 506 | `0x1244aee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x1244aee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1244aee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1244aee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1244aee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1244aee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1244aee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x1244af6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 514 | `0x1244af6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x1244afd` | **CALL** | `(unique, 0x10000480, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 516 | `0x1244afd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1244afd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1244afd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1244afd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1244afd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1244afd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1244afd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000480, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x1244b05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 524 | `0x1244b08` | **CALL** | `(unique, 0x10000484, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 525 | `0x1244b08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x1244b08` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x1244b08` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x1244b08` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1244b08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1244b08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x1244b08` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x1244b10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 533 | `0x1244b13` | **CALL** | `(unique, 0x10000488, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 534 | `0x1244b13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x1244b13` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x1244b13` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x1244b13` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x1244b13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x1244b13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x1244b13` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x1244b1b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 542 | `0x1244b1b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 543 | `0x1244b22` | **CALL** | `(unique, 0x1000048c, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 544 | `0x1244b22` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1244b22` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x1244b22` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x1244b22` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x1244b22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1244b22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1244b22` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x1244b2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 552 | `0x1244b2d` | **CALL** | `(unique, 0x10000490, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 553 | `0x1244b2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x1244b2d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x1244b2d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x1244b2d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x1244b2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x1244b2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1244b2d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x1244b35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 561 | `0x1244b3a` | **BRANCH** | `` | `(ram, 0x1244bdb, 1)` | Unconditional jump to target address |
| | | | | | |
| 562 | `0x1244b43` | **CALL** | `(unique, 0x1000044c, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 563 | `0x1244b43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x1244b43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1244b43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x1244b43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x1244b43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x1244b43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x1244b43` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x1244b4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 571 | `0x1244b4e` | **CALL** | `(unique, 0x10000450, 4)` | `(ram, 0x113f1c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 572 | `0x1244b4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1244b4e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1244b4e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1244b4e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1244b4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1244b4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x1244b4e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x1244b59` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 580 | `0x1244b59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 581 | `0x1244b5b` | **CBRANCH** | `` | `(ram, 0x1244b7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 582 | `0x1244b61` | **CALL** | `(unique, 0x10000454, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 583 | `0x1244b61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1244b61` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x1244b61` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1244b61` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1244b61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1244b61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1244b61` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x1244b69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 591 | `0x1244b75` | **CALL** | `` | `(ram, 0x1243f60, 8), (unique, 0x17200, 4)` | Direct function call |
| 592 | `0x1244b75` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x1244b75` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x1244b75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x1244b75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1244b75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1244b75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x1244b7a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x1244b7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x1244b7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x1244b7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x1244b7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x1244b7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 604 | `0x1244b7e` | **CALL** | `(unique, 0x10000458, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 605 | `0x1244b7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x1244b7e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x1244b7e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x1244b7e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x1244b7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x1244b7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x1244b7e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x1244b86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 613 | `0x1244b89` | **CALL** | `(unique, 0x1000045c, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 614 | `0x1244b89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x1244b89` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1244b89` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x1244b89` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1244b89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1244b89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x1244b89` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x1244b91` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 622 | `0x1244b91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 623 | `0x1244b98` | **CALL** | `(unique, 0x10000460, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 624 | `0x1244b98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1244b98` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1244b98` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1244b98` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1244b98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1244b98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1244b98` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x1244ba0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 632 | `0x1244ba3` | **CALL** | `(unique, 0x10000464, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 633 | `0x1244ba3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1244ba3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1244ba3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1244ba3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1244ba3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1244ba3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1244ba3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x1244bab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 641 | `0x1244bae` | **CALL** | `(unique, 0x10000468, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 642 | `0x1244bae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1244bae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1244bae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1244bae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1244bae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1244bae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1244bae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x1244bb6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 650 | `0x1244bb6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x1244bbd` | **CALL** | `(unique, 0x1000046c, 4)` | `(ram, 0x113f420, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 652 | `0x1244bbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x1244bbd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x1244bbd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x1244bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x1244bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x1244bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x1244bbd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x1244bc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 660 | `0x1244bc8` | **CALL** | `(unique, 0x10000470, 4)` | `(ram, 0x113f420, 8), (unique, 0x17200, 4)` | Direct function call |
| 661 | `0x1244bc8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x1244bc8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1244bc8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x1244bc8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x1244bc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x1244bc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x1244bc8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x1244bd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 669 | `0x1244bd6` | **CALL** | `` | `(ram, 0x1243e10, 8), (unique, 0x17200, 4)` | Direct function call |
| 670 | `0x1244bd6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x1244bd6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x1244bd6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x1244bd6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x1244bd6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x1244bd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 676 | `0x1244be3` | **CALL** | `(unique, 0x10000424, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 677 | `0x1244be3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x1244be3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x1244be3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x1244be3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x1244be3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x1244be3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x1244be3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x1244be8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 685 | `0x1244beb` | **CALL** | `(unique, 0x10000428, 4)` | `(ram, 0x1245720, 8), (unique, 0x17200, 4)` | Direct function call |
| 686 | `0x1244beb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x1244beb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x1244beb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x1244beb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x1244beb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x1244beb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x1244beb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x1244bf3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 694 | `0x1244bf3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 695 | `0x1244bfd` | **CALL** | `` | `(ram, 0x1243940, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 696 | `0x1244bfd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x1244bfd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x1244bfd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x1244bfd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x1244bfd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x1244bfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 702 | `0x1244c02` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 703 | `0x1244c08` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 704 | `0x1244c13` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 705 | `0x1244c13` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |