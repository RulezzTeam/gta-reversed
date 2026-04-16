# P-code Listing: `FUN_00658db0`

> **Function:** `FUN_00658db0` | **Entry:** `0x658db0` | **Total ops:** 239

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_00658ab0` | `0x658ab0` | — | [method.md](../FUN_00658ab0_0x658ab0/method.md) | No |
| `FUN_00640340` | `0x640340` | — | [method.md](../FUN_00640340_0x640340/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_006402f0` | `0x6402f0` | — | [method.md](../FUN_006402f0_0x6402f0/method.md) | No |
| `FUN_0063c340` | `0x63c340` | — | [method.md](../FUN_0063c340_0x63c340/method.md) | No |
| `FUN_0063cb10` | `0x63cb10` | — | [method.md](../FUN_0063cb10_0x63cb10/method.md) | No |
| `FUN_0063ce00` | `0x63ce00` | — | [method.md](../FUN_0063ce00_0x63ce00/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `thunk_FUN_00406a25` | `0x658770` | — | [method.md](../thunk_FUN_00406a25_0x658770/method.md) | No |
| `FUN_00668120` | `0x668120` | — | [method.md](../FUN_00668120_0x668120/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x658db6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x658db8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x843bee, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x658dbd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x658dbd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x658dbd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x658dbd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x658dbd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x658dbd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x658dbd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x658dbd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x658dbd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x658dbd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x658dbd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x658dce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x658dd4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x2c6, 4)` | Signed integer less-than (<) |
| 15 | `0x658dd4` | **CBRANCH** | `` | `(ram, 0x658f91, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x658dda` | **CBRANCH** | `` | `(ram, 0x658f52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x658de0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2bc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x658de6` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x2bd, 4)` | Signed integer less-than (<) |
| 19 | `0x658de6` | **CBRANCH** | `` | `(ram, 0x658ebf, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x658dec` | **CBRANCH** | `` | `(ram, 0x658e80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x658df2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x65, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x658df5` | **CBRANCH** | `` | `(ram, 0x658e45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x658df7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x658dfa` | **CBRANCH** | `` | `(ram, 0x6590d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x658e02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 26 | `0x658e02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001fd, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x658e02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x658e02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x658e02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x658e02` | **COPY** | `(unique, 0x100001fd, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x658e0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x658e10` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x658e18` | **CBRANCH** | `` | `(ram, 0x6590d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x658e2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x2710, 4), (const, 0x0, 4), ...` | Direct function call |
| 35 | `0x658e2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x658e2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x658e2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x658e2e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x658e37` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x658e42` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x658e42` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x658e47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 43 | `0x658e47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001f9, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x658e47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x658e47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x658e47` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x658e47` | **COPY** | `(unique, 0x100001f9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x658e53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x658e55` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x658e5d` | **CBRANCH** | `` | `(ram, 0x6590d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x658e63` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 52 | `0x658e63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x658e63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x658e69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x658ab0, 8), (unique, 0x17200, 4)` | Direct function call |
| 55 | `0x658e69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x658e69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x658e69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x658e69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x658e72` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x658e7d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x658e7d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x658e82` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 63 | `0x658e82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001f5, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x658e82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x658e82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x658e82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x658e82` | **COPY** | `(unique, 0x100001f5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x658e8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x658e90` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x658e98` | **CBRANCH** | `` | `(ram, 0x6590d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x658e9e` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 72 | `0x658e9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x658e9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x658ea8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x640340, 8), (unique, 0x17200, 4), (const, 0xb, 4)...` | Direct function call |
| 75 | `0x658ea8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x658ea8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x658ea8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x658ea8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x658eb1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x658ebc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 81 | `0x658ebc` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x658ebf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2bd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x658ec5` | **CBRANCH** | `` | `(ram, 0x658f17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x658ec7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x658eca` | **CBRANCH** | `` | `(ram, 0x6590d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x658ed2` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 87 | `0x658ed2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 88 | `0x658ed2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000201, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x658ed2` | **COPY** | `(unique, 0x10000201, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 90 | `0x658ed2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x658ed6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 92 | `0x658ed6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x658ed6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x658ed6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x658ed6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x658ee2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x658ee4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x658eec` | **CBRANCH** | `` | `(ram, 0x6590d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x658ef2` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 100 | `0x658ef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x658ef2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x658f00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 103 | `0x658f00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x658f00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x658f00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x658f00` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x658f09` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x658f14` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 109 | `0x658f14` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x658f19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 111 | `0x658f19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001f1, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x658f19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x658f19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x658f19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x658f19` | **COPY** | `(unique, 0x100001f1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x658f25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x658f27` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x658f2f` | **CBRANCH** | `` | `(ram, 0x6590d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x658f35` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 120 | `0x658f35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x658f35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x658f3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6402f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 123 | `0x658f3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x658f3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x658f3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x658f3b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x658f44` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x658f4f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 129 | `0x658f4f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x658f54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x60, 4)` | Direct function call |
| 131 | `0x658f54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001ed, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x658f54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x658f54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x658f54` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x658f54` | **COPY** | `(unique, 0x100001ed, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x658f60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x658f62` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x658f6a` | **CBRANCH** | `` | `(ram, 0x6590d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x658f70` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 140 | `0x658f70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x658f70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x658f7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63c340, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 143 | `0x658f7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x658f7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x658f7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x658f7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x658f83` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x658f8e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 149 | `0x658f8e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x658faa` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 151 | `0x658fb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 152 | `0x658fb3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001e5, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x658fb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x658fb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x658fb3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x658fb3` | **COPY** | `(unique, 0x100001e5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x658fbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x658fc1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x658fc9` | **CBRANCH** | `` | `(ram, 0x6590d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x658fcf` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 161 | `0x658fcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x658fcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x658fdc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63cb10, 8), (unique, 0x17200, 4), (const, 0x2, 4)...` | Direct function call |
| 164 | `0x658fdc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x658fdc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x658fdc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x658fdc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x658fe5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x658ff0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 170 | `0x658ff0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x658ff5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 172 | `0x658ff5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001e9, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x658ff5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x658ff5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x658ff5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x658ff5` | **COPY** | `(unique, 0x100001e9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x659001` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x659003` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x65900b` | **CBRANCH** | `` | `(ram, 0x6590d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x659011` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 181 | `0x659011` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x659011` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x659024` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 184 | `0x65902b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63ce00, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 185 | `0x65902b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x65902b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x65902b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x65902b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x659034` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x65903f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 191 | `0x65903f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x659044` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 193 | `0x659044` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001dd, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x659044` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x659044` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x659044` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x659044` | **COPY** | `(unique, 0x100001dd, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x659052` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x659054` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x65905c` | **CBRANCH** | `` | `(ram, 0x6590d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x659064` | **CALL** | `(unique, 0x10000205, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x8, 4), (co...` | Direct function call |
| 202 | `0x659064` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x659064` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x659064` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x659064` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x659064` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x659071` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x658770, 8), (const, 0x4, 4)` | Direct function call |
| 208 | `0x659071` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x659071` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x659071` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x659071` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x659071` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x65907a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x659085` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 215 | `0x659085` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x65908a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 217 | `0x65908a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001e1, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x65908a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x65908a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x65908a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x65908a` | **COPY** | `(unique, 0x100001e1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x659096` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x659098` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x6590a0` | **CBRANCH** | `` | `(ram, 0x6590d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x6590b4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 226 | `0x6590bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x668120, 8), (const, 0x6, 4), (register, 0x18, 4),...` | Direct function call |
| 227 | `0x6590bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6590bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6590bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6590bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x6590c5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x6590d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 233 | `0x6590d0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x6590d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 235 | `0x6590d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x6590d9` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x6590e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 238 | `0x6590e4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |