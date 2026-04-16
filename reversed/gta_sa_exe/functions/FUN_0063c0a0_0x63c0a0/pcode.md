# P-code Listing: `FUN_0063c0a0`

> **Function:** `FUN_0063c0a0` | **Entry:** `0x63c0a0` | **Total ops:** 137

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
| `FUN_00667cd0` | `0x667cd0` | — | [method.md](../FUN_00667cd0_0x667cd0/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_0065bd20` | `0x65bd20` | — | [method.md](../FUN_0065bd20_0x65bd20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63c0a6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x63c0a8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8417bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x63c0ad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x63c0ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x63c0ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x63c0ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x63c0ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x63c0be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x38e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x63c0c4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x38f, 4)` | Signed integer less-than (<) |
| 9 | `0x63c0c4` | **CBRANCH** | `` | `(ram, 0x63c21d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x63c0ca` | **CBRANCH** | `` | `(ram, 0x63c177, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x63c0d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x63c0d6` | **CBRANCH** | `` | `(ram, 0x63c12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x63c0d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x63c0de` | **CBRANCH** | `` | `(ram, 0x63c227, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x63c0e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x30, 4)` | Direct function call |
| 16 | `0x63c0e6` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x63c0e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000de, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x63c0e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x63c0e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x63c0e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x63c0e6` | **COPY** | `(unique, 0x100000de, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x63c0f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x63c0f4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x63c0fc` | **CBRANCH** | `` | `(ram, 0x63c225, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x63c10d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 26 | `0x63c115` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x667cd0, 8), (const, 0x6, 4), (register, 0x18, 4),...` | Direct function call |
| 27 | `0x63c115` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x63c115` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x63c115` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x63c115` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x63c115` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x63c11e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x63c129` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x63c129` | **COPY** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4)` | Direct copy/assignment of a value |
| 35 | `0x63c129` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x63c12e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 37 | `0x63c12e` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x63c12e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000da, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x63c12e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x63c12e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x63c12e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x63c12e` | **COPY** | `(unique, 0x100000da, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x63c13a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x63c13c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x63c144` | **CBRANCH** | `` | `(ram, 0x63c225, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x63c14a` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 47 | `0x63c14a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x63c14a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x63c14f` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 50 | `0x63c14f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x63c14f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x63c155` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 53 | `0x63c155` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x63c155` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x63c159` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 56 | `0x63c159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x63c159` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x63c160` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 59 | `0x63c160` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x63c160` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x63c160` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x63c160` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x63c160` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x63c169` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x63c174` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x63c174` | **COPY** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4)` | Direct copy/assignment of a value |
| 67 | `0x63c174` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x63c177` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 69 | `0x63c177` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x63c177` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x63c17a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x63c17e` | **CBRANCH** | `` | `(ram, 0x63c1d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x63c180` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x44, 4)` | Direct function call |
| 74 | `0x63c180` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x63c180` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000d6, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x63c180` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x63c180` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x63c180` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x63c180` | **COPY** | `(unique, 0x100000d6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x63c18c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x63c18e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x63c196` | **CBRANCH** | `` | `(ram, 0x63c225, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x63c19c` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 84 | `0x63c19c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x63c19c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x63c19f` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 87 | `0x63c19f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x63c19f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x63c1a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x63c1a4` | **CBRANCH** | `` | `(ram, 0x63c1ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x63c1a6` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 92 | `0x63c1a9` | **BRANCH** | `` | `(ram, 0x63c1ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x63c1ab` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 94 | `0x63c1ae` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x63c1bc` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x63c1c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65bd20, 8), (register, 0x8, 4), (const, 0x0, 4), ...` | Direct function call |
| 97 | `0x63c1c1` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x63c1c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x63c1c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x63c1c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x63c1c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x63c1c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x63c1ca` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x63c1d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 105 | `0x63c1d5` | **COPY** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4)` | Direct copy/assignment of a value |
| 106 | `0x63c1d5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x63c1d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x44, 4)` | Direct function call |
| 108 | `0x63c1d8` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x63c1d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000d2, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x63c1d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x63c1d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x63c1d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x63c1d8` | **COPY** | `(unique, 0x100000d2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x63c1e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x63c1e6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x63c1ee` | **CBRANCH** | `` | `(ram, 0x63c225, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x63c1fe` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x63c200` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 119 | `0x63c206` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65bd20, 8), (register, 0x18, 4), (const, 0x0, 4),...` | Direct function call |
| 120 | `0x63c206` | **INDIRECT** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x63c206` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x63c206` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x63c206` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x63c206` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x63c206` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x63c20f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x63c21a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x63c21a` | **COPY** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4)` | Direct copy/assignment of a value |
| 129 | `0x63c21a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x63c227` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x63c227` | **MULTIEQUAL** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4), (ram, 0xc18ce8, 4), (ram, 0xc18ce8, 4...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x63c227` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x63c22b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x63c236` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 135 | `0x63c236` | **COPY** | `(ram, 0xc18ce8, 4)` | `(ram, 0xc18ce8, 4)` | Direct copy/assignment of a value |
| 136 | `0x63c236` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |