_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0056f8d0`

> **Function:** `FUN_0056f8d0` | **Entry:** `0x56f8d0` | **Total ops:** 4137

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
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408235` | `0x55c410` | — | [method.md](../thunk_FUN_00408235_0x55c410/method.md) | No |
| `FUN_0056e610` | `0x56e610` | — | [method.md](../FUN_0056e610_0x56e610/method.md) | No |
| `FUN_00559af0` | `0x559af0` | — | [method.md](../FUN_00559af0_0x559af0/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_0056eb30` | `0x56eb30` | — | [method.md](../FUN_0056eb30_0x56eb30/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_0044efc0` | `0x44efc0` | — | [method.md](../FUN_0044efc0_0x44efc0/method.md) | No |
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |
| `thunk_FUN_00401a35` | `0x540120` | — | [method.md](../thunk_FUN_00401a35_0x540120/method.md) | No |
| `FUN_005400d0` | `0x5400d0` | — | [method.md](../FUN_005400d0_0x5400d0/method.md) | No |
| `FUN_0041bcb0` | `0x41bcb0` | — | [method.md](../FUN_0041bcb0_0x41bcb0/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_0056ec40` | `0x56ec40` | — | [method.md](../FUN_0056ec40_0x56ec40/method.md) | No |
| `FUN_0056dbd0` | `0x56dbd0` | — | [method.md](../FUN_0056dbd0_0x56dbd0/method.md) | No |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `FUN_00600ff0` | `0x600ff0` | — | [method.md](../FUN_00600ff0_0x600ff0/method.md) | No |
| `FUN_00600f30` | `0x600f30` | — | [method.md](../FUN_00600f30_0x600f30/method.md) | No |
| `FUN_006919c0` | `0x6919c0` | — | [method.md](../FUN_006919c0_0x6919c0/method.md) | No |
| `FUN_004b0a00` | `0x4b0a00` | — | [method.md](../FUN_004b0a00_0x4b0a00/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b0a50` | `0x4b0a50` | — | [method.md](../FUN_004b0a50_0x4b0a50/method.md) | No |
| `FUN_00406ce0` | `0x406ce0` | — | [method.md](../FUN_00406ce0_0x406ce0/method.md) | No |
| `thunk_FUN_01570050` | `0x4072e0` | — | [method.md](../thunk_FUN_01570050_0x4072e0/method.md) | No |
| `thunk_FUN_0156c6b0` | `0x4072a0` | — | [method.md](../thunk_FUN_0156c6b0_0x4072a0/method.md) | No |
| `FUN_0056f4e0` | `0x56f4e0` | — | [method.md](../FUN_0056f4e0_0x56f4e0/method.md) | No |
| `FUN_006d5400` | `0x6d5400` | — | [method.md](../FUN_006d5400_0x6d5400/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `FUN_0067b660` | `0x67b660` | — | [method.md](../FUN_0067b660_0x67b660/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_006528f0` | `0x6528f0` | — | [method.md](../FUN_006528f0_0x6528f0/method.md) | No |
| `FUN_00640340` | `0x640340` | — | [method.md](../FUN_00640340_0x640340/method.md) | No |
| `FUN_006402f0` | `0x6402f0` | — | [method.md](../FUN_006402f0_0x6402f0/method.md) | No |
| `FUN_00401876` | `0x401876` | — | [method.md](../FUN_00401876_0x401876/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| char | char | — |
| byte | byte | — |
| float10 | float10 | — |
| short | short | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56f8d0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x56f8d8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83cdd5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x56f8dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x56f8dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x56f8ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x56f8f5` | **CBRANCH** | `` | `(ram, 0x5717ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x56f900` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (stack, 0x4, 4)` | Direct function call |
| 7 | `0x56f900` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x56f900` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x56f900` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x56f900` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x56f900` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x56f900` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000acb, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x56f900` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x56f900` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x56f900` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x56f900` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x56f900` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x56f900` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x56f900` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x56f900` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x56f900` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x56f900` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x56f900` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x56f900` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x56f900` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x56f900` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x56f900` | **COPY** | `(unique, 0x10000acb, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x56f909` | **LOAD** | `(unique, 0x10000aa3, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x56f909` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x56f909` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000aa3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 31 | `0x56f914` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x56f91b` | **CBRANCH** | `` | `(ram, 0x56f996, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x56f91d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x56f91f` | **INT_ADD** | `(unique, 0x10000aeb, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 35 | `0x56f91f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x56f91f` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 37 | `0x56f91f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x56f91f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aeb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x56f925` | **CBRANCH** | `` | `(ram, 0x56f996, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x56f927` | **INT_ADD** | `(unique, 0x10000aef, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 41 | `0x56f927` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x56f927` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x56f92d` | **INT_ADD** | `(unique, 0x10000af3, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 44 | `0x56f92d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x56f92d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000af3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x56f931` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x56f936` | **CBRANCH** | `` | `(ram, 0x56f93f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x56f938` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b6, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x56f93d` | **CBRANCH** | `` | `(ram, 0x56f996, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x56f93f` | **INT_ADD** | `(unique, 0x10000af7, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 51 | `0x56f93f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x56f93f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 53 | `0x56f93f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000af7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x56f945` | **CBRANCH** | `` | `(ram, 0x56f996, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x56f947` | **INT_ADD** | `(unique, 0x10000afb, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 56 | `0x56f947` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x56f947` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000afb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x56f94d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x56f94f` | **CBRANCH** | `` | `(ram, 0x56f996, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x56f951` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x56f951` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x56f95d` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 63 | `0x56f95f` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3e7, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 64 | `0x56f965` | **CBRANCH** | `` | `(ram, 0x56f9a2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x56f967` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x56f967` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x56f974` | **INT_DIV** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3e8, 4)` | Unsigned integer division |
| | | | | | |
| 68 | `0x56f979` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3e8, 4)` | Integer multiplication |
| | | | | | |
| 69 | `0x56f97f` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 70 | `0x56f981` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 71 | `0x56f983` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 4)` | Store value to memory address |
| 72 | `0x56f983` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x56f983` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x56f983` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x56f983` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x56f983` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x56f983` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x56f983` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x56f989` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 80 | `0x56f989` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x56f989` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x56f989` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x56f989` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x56f989` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x56f989` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x56f989` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x56f994` | **BRANCH** | `` | `(ram, 0x56f9a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x56f99c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 89 | `0x56f99c` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x188a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x56f99c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x188a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x56f99c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x188a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x56f99c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x188a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x56f99c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x188a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x56f99c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x188a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x56f99c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x56f9a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 97 | `0x56f9a2` | **MULTIEQUAL** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x56f9a2` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x56f9a2` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x56f9a2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x56f9a2` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x56f9a2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x56f9a4` | **INT_ADD** | `(unique, 0x10000aff, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 104 | `0x56f9a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x56f9a4` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 106 | `0x56f9a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x56f9a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x56f9aa` | **CBRANCH** | `` | `(ram, 0x5700d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x56f9b0` | **INT_ADD** | `(unique, 0x10000b03, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 110 | `0x56f9b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x56f9b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x56f9b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x56f9b8` | **CBRANCH** | `` | `(ram, 0x5700d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x56f9be` | **INT_ADD** | `(unique, 0x10000b07, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 115 | `0x56f9be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 116 | `0x56f9be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x56f9c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x56f9c6` | **CBRANCH** | `` | `(ram, 0x56fd02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x56f9cc` | **INT_ADD** | `(unique, 0x10000b0b, 4)` | `(unique, 0x17200, 4), (const, 0x960, 4)` | Integer addition |
| 120 | `0x56f9cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x56f9cc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 122 | `0x56f9cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x56f9d3` | **CBRANCH** | `` | `(ram, 0x56f9f4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x56f9e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 125 | `0x56f9e7` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x56f9e7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x56f9e7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x56f9e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x56f9e7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x56f9e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x56f9e7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x56f9e7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x56f9e7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x56f9e7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x56f9e7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x56f9e7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x56f9e7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x56f9e7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x56f9e7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x56f9e7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x56f9e7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x56f9e7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x56f9e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x56f9e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x56f9e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x56f9ec` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x56f9ec` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 148 | `0x56f9ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 149 | `0x56f9ec` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x56f9ec` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x56f9ec` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x56f9ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x56f9ec` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x56f9ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x56f9ec` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x56f9f2` | **BRANCH** | `` | `(ram, 0x56f9fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x56f9f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x56f9f4` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x129f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x56f9f4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x129f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x56f9f4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x129f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x56f9f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x129f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x56f9f4` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x129f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x56f9f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x129f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x56f9f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x56f9fa` | **INT_ADD** | `(unique, 0x10000b0f, 4)` | `(unique, 0x17200, 4), (const, 0x7ec, 4)` | Integer addition |
| 166 | `0x56f9fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x56f9fa` | **MULTIEQUAL** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x56f9fa` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x56f9fa` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x56f9fa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x56f9fa` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x56f9fa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x56f9fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x56f9fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x56f9fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x56f9fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x56f9fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x56f9fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x56f9fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x56f9fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x56f9fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x56f9fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x56f9fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x56f9fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x56f9fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x56f9fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x56f9fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x56f9fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x56fa00` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| | | | | | |
| 190 | `0x56fa0b` | **CBRANCH** | `` | `(ram, 0x56fb25, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x56fa11` | **INT_ADD** | `(unique, 0x10000b13, 4)` | `(unique, 0x17200, 4), (const, 0x7f0, 4)` | Integer addition |
| 192 | `0x56fa11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x56fa11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x56fa17` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| | | | | | |
| 195 | `0x56fa22` | **CBRANCH** | `` | `(ram, 0x56fb25, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x56fa28` | **INT_ADD** | `(unique, 0x10000b47, 4)` | `(unique, 0x17200, 4), (const, 0x7e4, 4)` | Integer addition |
| 197 | `0x56fa28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x56fa28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x56fa2e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 200 | `0x56fa39` | **CBRANCH** | `` | `(ram, 0x56fada, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x56fa3f` | **INT_ADD** | `(unique, 0x10000b4b, 4)` | `(unique, 0x17200, 4), (const, 0x7e8, 4)` | Integer addition |
| 202 | `0x56fa3f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x56fa3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x56fa45` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 205 | `0x56fa50` | **CBRANCH** | `` | `(ram, 0x56fada, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x56fa56` | **INT_ADD** | `(unique, 0x10000b4f, 4)` | `(unique, 0x17200, 4), (const, 0xd8, 4)` | Integer addition |
| 207 | `0x56fa56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x56fa56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x56fa5c` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 210 | `0x56fa67` | **CBRANCH** | `` | `(ram, 0x56fada, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x56fa7b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 212 | `0x56fa7b` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x56fa7b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x56fa7b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x56fa7b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x56fa7b` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x56fa7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x56fa7b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x56fa7b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x56fa7b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x56fa7b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x56fa7b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x56fa7b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x56fa7b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x56fa7b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x56fa7b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x56fa7b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x56fa7b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x56fa7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x56fa7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x56fa7b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x56fa80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x56fa80` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x56fa86` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 235 | `0x56fa90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 236 | `0x56fa90` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x56fa90` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x56fa90` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x56fa90` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x56fa90` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x56fa90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x56fa90` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x56fa96` | **INT_ADD** | `(unique, 0x10000b5b, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 244 | `0x56fa96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x56fa96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x56fa9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 247 | `0x56fa9c` | **FLOAT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0xa900, 4), (unique, 0x10000b5f, 4)` | Floating-point addition |
| 248 | `0x56fa9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 249 | `0x56fa9c` | **CAST** | `(unique, 0x10000b5f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x56faa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 251 | `0x56faa2` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x56faa2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x56faa2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x56faa2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x56faa2` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x56faa2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x56faa2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x56faa2` | **CAST** | `(unique, 0x10000b63, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x56fac8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 260 | `0x56fac8` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x56fac8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x56fac8` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x56fac8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x56fac8` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x56fac8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x56fac8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x56fac8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x56fac8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x56fac8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x56fac8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x56fac8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x56fac8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x56fac8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x56fac8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x56fac8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x56fac8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x56fac8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x56fac8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x56fac8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x56fad5` | **BRANCH** | `` | `(ram, 0x56fc04, 1)` | Unconditional jump to target address |
| | | | | | |
| 281 | `0x56fada` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 282 | `0x56fada` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x56fae2` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 284 | `0x56fae2` | **CBRANCH** | `` | `(ram, 0x56faf6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x56fae4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 286 | `0x56fae4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x56faea` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1f3, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 288 | `0x56faf0` | **CBRANCH** | `` | `(ram, 0x56fc55, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x56faf6` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7cf, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 290 | `0x56fafc` | **CBRANCH** | `` | `(ram, 0x56fcf7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x56fb02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x56fb02` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x56fb08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 294 | `0x56fb08` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x56fb08` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x56fb08` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x56fb08` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x56fb08` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x56fb08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfb8, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x56fb08` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x47, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x56fb15` | **INT_DIV** | `(unique, 0x10000b53, 4)` | `(unique, 0x17200, 4), (const, 0x3e8, 4)` | Unsigned integer division |
| 302 | `0x56fb15` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000b53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x56fb1c` | **INT2FLOAT** | `(unique, 0x100002be, 4)` | `(unique, 0x10000b57, 4)` | P-code operation |
| 304 | `0x56fb1c` | **CAST** | `(unique, 0x10000b57, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x56fb20` | **BRANCH** | `` | `(ram, 0x56fcd5, 1)` | Unconditional jump to target address |
| | | | | | |
| 306 | `0x56fb25` | **INT_ADD** | `(unique, 0x10000b17, 4)` | `(unique, 0x17200, 4), (const, 0x7e4, 4)` | Integer addition |
| 307 | `0x56fb25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 308 | `0x56fb25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x56fb2b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 310 | `0x56fb36` | **CBRANCH** | `` | `(ram, 0x56fca1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x56fb3c` | **INT_ADD** | `(unique, 0x10000b1b, 4)` | `(unique, 0x17200, 4), (const, 0x7e8, 4)` | Integer addition |
| 312 | `0x56fb3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 313 | `0x56fb3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x56fb42` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 315 | `0x56fb4d` | **CBRANCH** | `` | `(ram, 0x56fca1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x56fb53` | **INT_ADD** | `(unique, 0x10000b27, 4)` | `(unique, 0x17200, 4), (const, 0x7ec, 4)` | Integer addition |
| 317 | `0x56fb53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x56fb53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x56fb59` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 320 | `0x56fb64` | **CBRANCH** | `` | `(ram, 0x56fc3d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x56fb6a` | **INT_ADD** | `(unique, 0x10000b2b, 4)` | `(unique, 0x17200, 4), (const, 0x7f0, 4)` | Integer addition |
| 322 | `0x56fb6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 323 | `0x56fb6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x56fb70` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 325 | `0x56fb7b` | **CBRANCH** | `` | `(ram, 0x56fc3d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x56fb81` | **INT_ADD** | `(unique, 0x10000b2f, 4)` | `(unique, 0x17200, 4), (const, 0xd8, 4)` | Integer addition |
| 327 | `0x56fb81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 328 | `0x56fb81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x56fb87` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 330 | `0x56fb92` | **CBRANCH** | `` | `(ram, 0x56fc3d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x56fbaa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 332 | `0x56fbaa` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x56fbaa` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x56fbaa` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x56fbaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x56fbaa` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x56fbaa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x56fbaa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x56fbaa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x56fbaa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x56fbaa` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x56fbaa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x56fbaa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x56fbaa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x56fbaa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x56fbaa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x56fbaa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x56fbaa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x56fbaa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x56fbaa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x56fbaa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 352 | `0x56fbaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 353 | `0x56fbaf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x56fbb5` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 355 | `0x56fbb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 356 | `0x56fbb7` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x56fbb7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x56fbb7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x56fbb7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x56fbb7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x56fbb7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x56fbb7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x56fbbd` | **INT_ADD** | `(unique, 0x10000b33, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 364 | `0x56fbbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 365 | `0x56fbbd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x56fbc3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 367 | `0x56fbc3` | **FLOAT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0xa900, 4), (unique, 0x10000b37, 4)` | Floating-point addition |
| 368 | `0x56fbc3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 369 | `0x56fbc3` | **CAST** | `(unique, 0x10000b37, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x56fbd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 371 | `0x56fbd1` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x56fbd1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x56fbd1` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x56fbd1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x56fbd1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x56fbd1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x56fbd1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 378 | `0x56fbd1` | **CAST** | `(unique, 0x10000b3b, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x56fbf7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 380 | `0x56fbf7` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x56fbf7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x56fbf7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x56fbf7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x56fbf7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x56fbf7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x56fbf7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x56fbf7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x56fbf7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x56fbf7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x56fbf7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x56fbf7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x56fbf7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x56fbf7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x56fbf7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x56fbf7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x56fbf7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x56fbf7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x56fbf7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x56fbf7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x56fc04` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x56fc04` | **MULTIEQUAL** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x56fc04` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x56fc04` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x56fc04` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x56fc04` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x56fc04` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x56fc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x56fc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x56fc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x56fc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x56fc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x56fc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x56fc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x56fc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x56fc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x56fc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x56fc04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x56fc04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x56fc04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x56fc04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x56fc2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 422 | `0x56fc2d` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x56fc2d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x56fc2d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x56fc2d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x56fc2d` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x56fc2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x56fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x56fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x56fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x56fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x56fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x56fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x56fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x56fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x56fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x56fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x56fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x56fc2d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x56fc2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x56fc2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x56fc2d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 443 | `0x56fc32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 444 | `0x56fc32` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x56fc32` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x56fc32` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x56fc32` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x56fc32` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x56fc32` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x56fc32` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x56fc38` | **BRANCH** | `` | `(ram, 0x5700e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 452 | `0x56fc3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 453 | `0x56fc3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 454 | `0x56fc45` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 455 | `0x56fc45` | **CBRANCH** | `` | `(ram, 0x56fc79, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x56fc47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 457 | `0x56fc47` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 458 | `0x56fc4d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x1f4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 459 | `0x56fc53` | **CBRANCH** | `` | `(ram, 0x56fc79, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x56fc55` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 461 | `0x56fc67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 462 | `0x56fc67` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x56fc67` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x56fc67` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x56fc67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x56fc67` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x56fc67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x56fc67` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x56fc67` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x56fc67` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x56fc67` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x56fc67` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x56fc67` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x56fc67` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x56fc67` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x56fc67` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x56fc67` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x56fc67` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x56fc67` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x56fc67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x56fc67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x56fc67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x56fc6c` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 484 | `0x56fc6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 485 | `0x56fc6e` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x56fc6e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x56fc6e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x56fc6e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x56fc6e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x56fc6e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x56fc6e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 492 | `0x56fc74` | **BRANCH** | `` | `(ram, 0x5700e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 493 | `0x56fc79` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7cf, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 494 | `0x56fc7f` | **CBRANCH** | `` | `(ram, 0x56fcf7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x56fc81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 496 | `0x56fc81` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 497 | `0x56fc87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 498 | `0x56fc87` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x56fc87` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x56fc87` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x56fc87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x56fc87` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x56fc87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x56fc87` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x47, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 505 | `0x56fc94` | **INT_DIV** | `(unique, 0x10000b3f, 4)` | `(unique, 0x17200, 4), (const, 0x3e8, 4)` | Unsigned integer division |
| 506 | `0x56fc94` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000b3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x56fc9b` | **INT2FLOAT** | `(unique, 0x100002ba, 4)` | `(unique, 0x10000b43, 4)` | P-code operation |
| 508 | `0x56fc9b` | **CAST** | `(unique, 0x10000b43, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x56fc9f` | **BRANCH** | `` | `(ram, 0x56fcd5, 1)` | Unconditional jump to target address |
| | | | | | |
| 510 | `0x56fca1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 511 | `0x56fca1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 512 | `0x56fca9` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 513 | `0x56fca9` | **CBRANCH** | `` | `(ram, 0x5700e2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x56fcaf` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7cf, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 515 | `0x56fcb5` | **CBRANCH** | `` | `(ram, 0x56fcf7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x56fcb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 517 | `0x56fcb7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 518 | `0x56fcbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 519 | `0x56fcbd` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x56fcbd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x56fcbd` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x56fcbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x56fcbd` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x56fcbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x56fcbd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x47, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 526 | `0x56fcca` | **INT_DIV** | `(unique, 0x10000b1f, 4)` | `(unique, 0x17200, 4), (const, 0x3e8, 4)` | Unsigned integer division |
| 527 | `0x56fcca` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000b1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x56fcd1` | **INT2FLOAT** | `(unique, 0x100002b6, 4)` | `(unique, 0x10000b23, 4)` | P-code operation |
| 529 | `0x56fcd1` | **CAST** | `(unique, 0x10000b23, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x56fcd5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x56fcd5` | **MULTIEQUAL** | `(unique, 0x100002b2, 4)` | `(unique, 0x100002be, 4), (unique, 0x100002ba, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x56fcd5` | **MULTIEQUAL** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x56fcd5` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x56fcd5` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x56fcd5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x56fcd5` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x56fcd5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x56fcd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 539 | `0x56fcdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 540 | `0x56fcdb` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1009, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x56fcdb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1009, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x56fcdb` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1009, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x56fcdb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1009, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x56fcdb` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1009, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x56fcdb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1009, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x56fcdb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 547 | `0x56fce1` | **CALL** | `` | `(ram, 0x55c410, 8), (const, 0x13, 4), (unique, 0x100002b2...` | Direct function call |
| 548 | `0x56fce1` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x56fce1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x56fce1` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x56fce1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x56fce1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x56fce1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x56fce1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x56fce1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x56fce1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x56fce1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x56fce1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x56fce1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x56fce1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x56fce1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x56fce1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x56fce1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x56fce1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x56fce1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x56fce1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x56fce1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x56fce1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 569 | `0x56fce6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 570 | `0x56fce6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 571 | `0x56fcef` | **CALL** | `` | `(ram, 0x55c410, 8), (const, 0xc, 4), (unique, 0x17200, 4)` | Direct function call |
| 572 | `0x56fcef` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x56fcef` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x56fcef` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x56fcef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x56fcef` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x56fcef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x56fcef` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x56fcef` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x56fcef` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x56fcef` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x56fcef` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x56fcef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x56fcef` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x56fcef` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x56fcef` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x56fcef` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x56fcef` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x56fcef` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x56fcef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x56fcef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x56fcef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 593 | `0x56fcf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 594 | `0x56fcf7` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1024, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x56fcf7` | **MULTIEQUAL** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x56fcf7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1024, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x56fcf7` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x56fcf7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1024, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x56fcf7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x56fcf7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x56fcf7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x56fcf7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x56fcf7` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x56fcf7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x56fcf7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x56fcf7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x56fcf7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x56fcf7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x56fcf7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x56fcf7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x56fcf7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x56fcf7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x56fcf7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x56fcf7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x56fcf7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x56fcf7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x56fcf7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x56fcf7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x56fcf7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x56fcf7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x56fcf7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 622 | `0x56fcfd` | **BRANCH** | `` | `(ram, 0x5700d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 623 | `0x56fd02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 624 | `0x56fd05` | **CBRANCH** | `` | `(ram, 0x5700d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x56fd0b` | **INT_ADD** | `(unique, 0x10000b67, 4)` | `(unique, 0x17200, 4), (const, 0x720, 4)` | Integer addition |
| 626 | `0x56fd0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 627 | `0x56fd0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x56fd11` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 629 | `0x56fd1c` | **CBRANCH** | `` | `(ram, 0x56feac, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x56fd22` | **INT_ADD** | `(unique, 0x10000b6b, 4)` | `(unique, 0x17200, 4), (const, 0x724, 4)` | Integer addition |
| 631 | `0x56fd22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 632 | `0x56fd22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x56fd28` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 634 | `0x56fd33` | **CBRANCH** | `` | `(ram, 0x56feac, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 635 | `0x56fd39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 636 | `0x56fd39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 637 | `0x56fd39` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 638 | `0x56fd3f` | **CBRANCH** | `` | `(ram, 0x56feac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 639 | `0x56fd45` | **INT_ADD** | `(unique, 0x10000b9f, 4)` | `(unique, 0x17200, 4), (const, 0x728, 4)` | Integer addition |
| 640 | `0x56fd45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 641 | `0x56fd45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x56fd4b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 643 | `0x56fd56` | **CBRANCH** | `` | `(ram, 0x56fdfb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x56fd5c` | **INT_ADD** | `(unique, 0x10000ba3, 4)` | `(unique, 0x17200, 4), (const, 0x72c, 4)` | Integer addition |
| 645 | `0x56fd5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 646 | `0x56fd5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ba3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x56fd62` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 648 | `0x56fd6d` | **CBRANCH** | `` | `(ram, 0x56fd82, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x56fd6f` | **INT_ADD** | `(unique, 0x10000ba7, 4)` | `(unique, 0x17200, 4), (const, 0xd8, 4)` | Integer addition |
| 650 | `0x56fd6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 651 | `0x56fd6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ba7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x56fd75` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 653 | `0x56fd80` | **CBRANCH** | `` | `(ram, 0x56fdfb, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 654 | `0x56fd82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 655 | `0x56fd82` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x41, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 656 | `0x56fd8a` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 657 | `0x56fd8a` | **CBRANCH** | `` | `(ram, 0x56fd9e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 658 | `0x56fd8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 659 | `0x56fd8c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x45, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 660 | `0x56fd92` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1f3, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 661 | `0x56fd98` | **CBRANCH** | `` | `(ram, 0x56ff92, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 662 | `0x56fd9e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x1388, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 663 | `0x56fda4` | **CBRANCH** | `` | `(ram, 0x56fefe, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 664 | `0x56fdaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 665 | `0x56fdaa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x42, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 666 | `0x56fdb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 667 | `0x56fdb0` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x56fdb0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x56fdb0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x56fdb0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x56fdb0` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x56fdb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x56fdb0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x49, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 674 | `0x56fdbd` | **INT_DIV** | `(unique, 0x10000bb7, 4)` | `(unique, 0x17200, 4), (const, 0x3e8, 4)` | Unsigned integer division |
| 675 | `0x56fdbd` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000bb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x56fdc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 677 | `0x56fdc5` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x56fdc5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x56fdc5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x56fdc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x56fdc5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x56fdc5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1423, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x56fdc5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x48, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 684 | `0x56fdcb` | **INT2FLOAT** | `(unique, 0x1000030e, 4)` | `(unique, 0x10000bbb, 4)` | P-code operation |
| 685 | `0x56fdcb` | **CAST** | `(unique, 0x10000bbb, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x56fdd4` | **CALL** | `` | `(ram, 0x55c410, 8), (const, 0x11, 4), (unique, 0x1000030e...` | Direct function call |
| 687 | `0x56fdd4` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x56fdd4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x56fdd4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x56fdd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x56fdd4` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x56fdd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x56fdd4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x56fdd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x56fdd4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x56fdd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x56fdd4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x56fdd4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x56fdd4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x56fdd4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x56fdd4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x56fdd4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x56fdd4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x56fdd4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x56fdd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x56fdd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x56fdd4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 708 | `0x56fdd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 709 | `0x56fdd9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x42, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 710 | `0x56fde2` | **CALL** | `` | `(ram, 0x55c410, 8), (const, 0xa, 4), (unique, 0x17200, 4)` | Direct function call |
| 711 | `0x56fde2` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x56fde2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x56fde2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x56fde2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x56fde2` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x56fde2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x56fde2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x56fde2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x56fde2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x56fde2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x56fde2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x56fde2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x56fde2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x56fde2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x56fde2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x56fde2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x56fde2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x56fde2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x56fde2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x56fde2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x56fde2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x144c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 732 | `0x56fdea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 733 | `0x56fdea` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1458, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x56fdea` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1458, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x56fdea` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1458, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x56fdea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1458, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x56fdea` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1458, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x56fdea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1458, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x56fdea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x41, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 740 | `0x56fdf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 741 | `0x56fdf0` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x145b, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)