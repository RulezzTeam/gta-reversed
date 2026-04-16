_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0057c8f0`

> **Function:** `FUN_0057c8f0` | **Entry:** `0x57c8f0` | **Total ops:** 979

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538860` | `0x538860` | — | [method.md](../FUN_00538860_0x538860/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `FUN_00538990` | `0x538990` | — | [method.md](../FUN_00538990_0x538990/method.md) | No |
| `FUN_00530530` | `0x530530` | — | [method.md](../FUN_00530530_0x530530/method.md) | No |
| `FUN_0049ea40` | `0x49ea40` | — | [method.md](../FUN_0049ea40_0x49ea40/method.md) | No |
| `FUN_00747200` | `0x747200` | — | [method.md](../FUN_00747200_0x747200/method.md) | No |
| `FUN_00506de0` | `0x506de0` | — | [method.md](../FUN_00506de0_0x506de0/method.md) | No |
| `FUN_00506e10` | `0x506e10` | — | [method.md](../FUN_00506e10_0x506e10/method.md) | No |
| `FUN_00506f90` | `0x506f90` | — | [method.md](../FUN_00506f90_0x506f90/method.md) | No |
| `FUN_00506f80` | `0x506f80` | — | [method.md](../FUN_00506f80_0x506f80/method.md) | No |
| `FUN_00507e10` | `0x507e10` | — | [method.md](../FUN_00507e10_0x507e10/method.md) | No |
| `FUN_006a01a0` | `0x6a01a0` | — | [method.md](../FUN_006a01a0_0x6a01a0/method.md) | No |
| `FUN_00573260` | `0x573260` | — | [method.md](../FUN_00573260_0x573260/method.md) | No |
| `?` | `0x858118` | — | — | No |
| `FUN_00573ae0` | `0x573ae0` | — | [method.md](../FUN_00573ae0_0x573ae0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57c8f7` | **CALL** | `` | `(ram, 0x538860, 8)` | Direct function call |
| 1 | `0x57c8f7` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x57c8f7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x57c8f7` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x57c8f7` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x57c8f7` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x57c8f7` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x57c8f7` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x57c8f7` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x57c8f7` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x57c8f7` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x57c8f7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x57c8f7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x57c8f7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x57c906` | **CALL** | `(unique, 0x100004dd, 4)` | `(ram, 0x538900, 8), (unique, 0x100004a9, 4), (unique, 0x1...` | Direct function call |
| 15 | `0x57c906` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x57c906` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x57c906` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x57c906` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x57c906` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x57c906` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x57c906` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x57c906` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x57c906` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x57c906` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x57c906` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x57c906` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x57c906` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x57c906` | **PTRSUB** | `(unique, 0x100004a5, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x57c906` | **COPY** | `(unique, 0x100004a9, 4)` | `(const, 0x865674, 4)` | Direct copy/assignment of a value |
| 30 | `0x57c906` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x57c910` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x57c912` | **CBRANCH** | `` | `(ram, 0x57ccf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x57c918` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 34 | `0x57c918` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x57c918` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 36 | `0x57c918` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x57c921` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 38 | `0x57c921` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x57c929` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x57c933` | **COPY** | `(ram, 0xba6745, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x57c93a` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x57c942` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 43 | `0x57c942` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x57c942` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x57c942` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x57c942` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x57c942` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x57c942` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x57c942` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x57c942` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x57c942` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x57c942` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x57c942` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x57c942` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x57c942` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x57c949` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x57c953` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 58 | `0x57c953` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x57c953` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x57c953` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x57c953` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x57c953` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x57c953` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x57c953` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x57c953` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x57c953` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x57c953` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x57c953` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x57c953` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x57c953` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x57c953` | **PTRSUB** | `(unique, 0x100004b1, 4)` | `(const, 0x0, 4), (const, 0x8d2be4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x57c95b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x57c95d` | **CBRANCH** | `` | `(ram, 0x57ccb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x57c968` | **CALL** | `` | `(ram, 0x538990, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 75 | `0x57c968` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x57c968` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x57c968` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x57c968` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x57c968` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x57c968` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x57c968` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x57c968` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x57c968` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x57c968` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x57c968` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x57c968` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x57c968` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x57c96f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x57c975` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 90 | `0x57c975` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x57c975` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x57c975` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x57c975` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x57c975` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x57c975` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x57c975` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x57c975` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x57c975` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x57c975` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x57c975` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x57c975` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x57c975` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x57c984` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 104 | `0x57c984` | **CBRANCH** | `` | `(ram, 0x57ccb4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x57c990` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x530530, 8), (register, 0x0, 4)` | Direct function call |
| 106 | `0x57c990` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x57c990` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x57c990` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x57c990` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x57c990` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x57c990` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x57c990` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x57c990` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x57c990` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x57c990` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x57c990` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x57c990` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x57c990` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x57c995` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x57c997` | **CBRANCH** | `` | `(ram, 0x57ccb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x57c9a5` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x100004...` | Direct function call |
| 122 | `0x57c9a5` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x57c9a5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x57c9a5` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x57c9a5` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x57c9a5` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x57c9a5` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x57c9a5` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x57c9a5` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x57c9a5` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x57c9a5` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x57c9a5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x57c9a5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x57c9a5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x57c9a5` | **PTRSUB** | `(unique, 0x100004b5, 4)` | `(const, 0x0, 4), (const, 0xb6ec1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x57c9b2` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (const, 0xba6745,...` | Direct function call |
| 137 | `0x57c9b2` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x57c9b2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x57c9b2` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x57c9b2` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x57c9b2` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x57c9b2` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x57c9b2` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x57c9b2` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x57c9b2` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x57c9b2` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x57c9b2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x57c9b2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x57c9b2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x57c9bf` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x100004...` | Direct function call |
| 151 | `0x57c9bf` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x57c9bf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x57c9bf` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x57c9bf` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x57c9bf` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x57c9bf` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x57c9bf` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x57c9bf` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x57c9bf` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x57c9bf` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x57c9bf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x57c9bf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x57c9bf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x57c9bf` | **PTRSUB** | `(unique, 0x100004b9, 4)` | `(const, 0x0, 4), (const, 0xc1cc02, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x57c9cc` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x100004...` | Direct function call |
| 166 | `0x57c9cc` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x57c9cc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x57c9cc` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x57c9cc` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x57c9cc` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x57c9cc` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x57c9cc` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x57c9cc` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x57c9cc` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x57c9cc` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x57c9cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x57c9cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x57c9cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x57c9cc` | **PTRSUB** | `(unique, 0x100004bd, 4)` | `(const, 0x0, 4), (const, 0xc1cc03, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x57c9d3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4f, 4)` | Integer addition |
| | | | | | |
| 181 | `0x57c9d8` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 182 | `0x57c9d8` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x57c9d8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x57c9d8` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x57c9d8` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x57c9d8` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x57c9d8` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x57c9d8` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x57c9d8` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x57c9d8` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x57c9d8` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x57c9d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x57c9d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x57c9d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x57c9df` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 196 | `0x57c9e4` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 197 | `0x57c9e4` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x57c9e4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x57c9e4` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x57c9e4` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x57c9e4` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x57c9e4` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x57c9e4` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x57c9e4` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x57c9e4` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x57c9e4` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x57c9e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x57c9e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x57c9e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x57c9ee` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 211 | `0x57c9ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x57c9f3` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 213 | `0x57c9f3` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x57c9f3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x57c9f3` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x57c9f3` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x57c9f3` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x57c9f3` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x57c9f3` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x57c9f3` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x57c9f3` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x57c9f3` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x57c9f3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x57c9f3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x57c9f3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x57c9fa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| | | | | | |
| 227 | `0x57c9ff` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 228 | `0x57c9ff` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x57c9ff` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x57c9ff` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x57c9ff` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x57c9ff` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x57c9ff` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x57c9ff` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x57c9ff` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x57c9ff` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x57c9ff` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x57c9ff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x57c9ff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x57c9ff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x57ca06` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x51, 4)` | Integer addition |
| | | | | | |
| 242 | `0x57ca0b` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 243 | `0x57ca0b` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x57ca0b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x57ca0b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x57ca0b` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x57ca0b` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x57ca0b` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x57ca0b` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x57ca0b` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x57ca0b` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x57ca0b` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x57ca0b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x57ca0b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x57ca0b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x57ca10` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 257 | `0x57ca17` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 258 | `0x57ca17` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x57ca17` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x57ca17` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x57ca17` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x57ca17` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x57ca17` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x57ca17` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x57ca17` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x57ca17` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x57ca17` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x57ca17` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x57ca17` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x57ca17` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x57ca1e` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| | | | | | |
| 272 | `0x57ca26` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 273 | `0x57ca26` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x57ca26` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x57ca26` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x57ca26` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x57ca26` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x57ca26` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x57ca26` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x57ca26` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x57ca26` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x57ca26` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x57ca26` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x57ca26` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x57ca26` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x57ca2d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc5, 4)` | Integer addition |
| | | | | | |
| 287 | `0x57ca35` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 288 | `0x57ca35` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x57ca35` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x57ca35` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x57ca35` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x57ca35` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x57ca35` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x57ca35` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x57ca35` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x57ca35` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x57ca35` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x57ca35` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x57ca35` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x57ca35` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x57ca3d` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| | | | | | |
| 302 | `0x57ca47` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 303 | `0x57ca47` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x57ca47` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x57ca47` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x57ca47` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x57ca47` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x57ca47` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x57ca47` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x57ca47` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x57ca47` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x57ca47` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x57ca47` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x57ca47` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x57ca47` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x57ca4e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x57ca54` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 318 | `0x57ca54` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x57ca54` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x57ca54` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x57ca54` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x57ca54` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x57ca54` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x57ca54` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x57ca54` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x57ca54` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x57ca54` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x57ca54` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x57ca54` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x57ca54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x57ca5b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 332 | `0x57ca61` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 333 | `0x57ca61` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x57ca61` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x57ca61` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x57ca61` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x57ca61` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x57ca61` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x57ca61` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x57ca61` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x57ca61` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x57ca61` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x57ca61` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x57ca61` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x57ca61` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x57ca66` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 347 | `0x57ca6d` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 348 | `0x57ca6d` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x57ca6d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x57ca6d` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x57ca6d` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x57ca6d` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x57ca6d` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x57ca6d` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x57ca6d` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x57ca6d` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x57ca6d` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x57ca6d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x57ca6d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x57ca6d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x57ca74` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 362 | `0x57ca79` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 363 | `0x57ca79` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x57ca79` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x57ca79` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x57ca79` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x57ca79` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x57ca79` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x57ca79` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x57ca79` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x57ca79` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x57ca79` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x57ca79` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x57ca79` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x57ca79` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x57ca80` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4b, 4)` | Integer addition |
| | | | | | |
| 377 | `0x57ca85` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 378 | `0x57ca85` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x57ca85` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x57ca85` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x57ca85` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x57ca85` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x57ca85` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x57ca85` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x57ca85` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x57ca85` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x57ca85` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x57ca85` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x57ca85` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x57ca85` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x57ca8f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| | | | | | |
| 392 | `0x57ca94` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 393 | `0x57ca94` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x57ca94` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x57ca94` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x57ca94` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x57ca94` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x57ca94` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x57ca94` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x57ca94` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x57ca94` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x57ca94` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x57ca94` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x57ca94` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x57ca94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x57ca9b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| | | | | | |
| 407 | `0x57caa3` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 408 | `0x57caa3` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x57caa3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x57caa3` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x57caa3` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x57caa3` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x57caa3` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x57caa3` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x57caa3` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x57caa3` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x57caa3` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x57caa3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x57caa3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x57caa3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x57caa8` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| | | | | | |
| 422 | `0x57cab2` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 423 | `0x57cab2` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x57cab2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x57cab2` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x57cab2` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x57cab2` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x57cab2` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x57cab2` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x57cab2` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x57cab2` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x57cab2` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x57cab2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x57cab2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x57cab2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x57cabb` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 437 | `0x57cabb` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x57cabb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x57cabb` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x57cabb` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x57cabb` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x57cabb` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x57cabb` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x57cabb` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x57cabb` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x57cabb` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x57cabb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x57cabb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x57cabb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x57cac2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x21, 4)` | Integer addition |
| | | | | | |
| 451 | `0x57cac7` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 452 | `0x57cac7` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x57cac7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x57cac7` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x57cac7` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x57cac7` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x57cac7` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x57cac7` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x57cac7` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x57cac7` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x57cac7` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x57cac7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x57cac7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x57cac7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x57cace` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 466 | `0x57cad3` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 467 | `0x57cad3` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x57cad3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x57cad3` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x57cad3` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x57cad3` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x57cad3` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x57cad3` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x57cad3` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x57cad3` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x57cad3` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x57cad3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x57cad3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x57cad3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x57cadd` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| | | | | | |
| 481 | `0x57cae5` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 482 | `0x57cae5` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x57cae5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x57cae5` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x57cae5` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x57cae5` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x57cae5` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x57cae5` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x57cae5` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x57cae5` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x57cae5` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x57cae5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x57cae5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x57cae5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 495 | `0x57caec` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| | | | | | |
| 496 | `0x57caf4` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 497 | `0x57caf4` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x57caf4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x57caf4` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x57caf4` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x57caf4` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x57caf4` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x57caf4` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x57caf4` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x57caf4` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x57caf4` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x57caf4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x57caf4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x57caf4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x57cafb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 511 | `0x57cb01` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 512 | `0x57cb01` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x57cb01` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x57cb01` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x57cb01` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x57cb01` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x57cb01` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x57cb01` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x57cb01` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x57cb01` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x57cb01` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x57cb01` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x57cb01` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x57cb01` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x57cb08` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb1, 4)` | Integer addition |
| | | | | | |
| 526 | `0x57cb10` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 527 | `0x57cb10` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x57cb10` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x57cb10` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x57cb10` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x57cb10` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x57cb10` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x57cb10` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x57cb10` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x57cb10` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x57cb10` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x57cb10` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x57cb10` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x57cb10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x57cb17` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb2, 4)` | Integer addition |
| | | | | | |
| 541 | `0x57cb1f` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 542 | `0x57cb1f` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x57cb1f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x57cb1f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x57cb1f` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x57cb1f` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x57cb1f` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x57cb1f` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x57cb1f` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x57cb1f` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x57cb1f` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x57cb1f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x57cb1f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x57cb1f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x57cb26` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb3, 4)` | Integer addition |
| | | | | | |
| 556 | `0x57cb2e` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 557 | `0x57cb2e` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x57cb2e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x57cb2e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x57cb2e` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x57cb2e` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x57cb2e` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x57cb2e` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x57cb2e` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x57cb2e` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x57cb2e` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x57cb2e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x57cb2e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x57cb2e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 570 | `0x57cb38` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| | | | | | |
| 571 | `0x57cb40` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 572 | `0x57cb40` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x57cb40` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x57cb40` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x57cb40` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x57cb40` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x57cb40` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x57cb40` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x57cb40` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x57cb40` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x57cb40` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x57cb40` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x57cb40` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x57cb40` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 585 | `0x57cb47` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb5, 4)` | Integer addition |
| | | | | | |
| 586 | `0x57cb4f` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 587 | `0x57cb4f` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x57cb4f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x57cb4f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x57cb4f` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x57cb4f` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x57cb4f` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x57cb4f` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x57cb4f` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x57cb4f` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x57cb4f` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x57cb4f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x57cb4f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x57cb4f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 600 | `0x57cb56` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb6, 4)` | Integer addition |
| | | | | | |
| 601 | `0x57cb5e` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 602 | `0x57cb5e` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x57cb5e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x57cb5e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x57cb5e` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x57cb5e` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x57cb5e` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x57cb5e` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x57cb5e` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x57cb5e` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x57cb5e` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x57cb5e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x57cb5e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x57cb5e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 615 | `0x57cb65` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4a, 4)` | Integer addition |
| | | | | | |
| 616 | `0x57cb6a` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 617 | `0x57cb6a` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x57cb6a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x57cb6a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x57cb6a` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x57cb6a` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x57cb6a` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x57cb6a` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x57cb6a` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x57cb6a` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x57cb6a` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x57cb6a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x57cb6a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x57cb6a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 630 | `0x57cb71` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| | | | | | |
| 631 | `0x57cb79` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 632 | `0x57cb79` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x57cb79` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x57cb79` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x57cb79` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x57cb79` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x57cb79` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x57cb79` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x57cb79` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x57cb79` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x57cb79` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x57cb79` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x57cb79` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x57cb79` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 645 | `0x57cb80` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| | | | | | |
| 646 | `0x57cb88` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 647 | `0x57cb88` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x57cb88` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x57cb88` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x57cb88` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x57cb88` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x57cb88` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x57cb88` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x57cb88` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x57cb88` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x57cb88` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x57cb88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x57cb88` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x57cb88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x57cb92` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbf, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 661 | `0x57cb98` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 662 | `0x57cb98` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x57cb98` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x57cb98` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x57cb98` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x57cb98` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x57cb98` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x57cb98` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x57cb98` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x57cb98` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x57cb98` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x57cb98` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x57cb98` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x57cb98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 675 | `0x57cba4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x54, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 676 | `0x57cba6` | **CBRANCH** | `` | `(ram, 0x57ccb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x57cbac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x1d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 678 | `0x57cbb1` | **CBRANCH** | `` | `(ram, 0x57ccb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 679 | `0x57cbb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x5f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 680 | `0x57cbbc` | **CBRANCH** | `` | `(ram, 0x57ccb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 681 | `0x57cbc2` | **INT_ADD** | `(unique, 0x100004f5, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 682 | `0x57cbc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 683 | `0x57cbc2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x57cbcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 685 | `0x57cbd7` | **INT_ADD** | `(unique, 0x100004f9, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 686 | `0x57cbd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x57cbd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x57cbe6` | **CALL** | `` | `(ram, 0x49ea40, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 689 | `0x57cbe6` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(unique, 0x17200, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x57cbe6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(register, 0x206, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x57cbe6` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x57cbe6` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x57cbe6` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x57cbe6` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x57cbe6` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x57cbe6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x57cbe6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 698 | `0x57cbeb` | **INT_ADD** | `(unique, 0x100004fd, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 699 | `0x57cbeb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 700 | `0x57cbeb` | **INT2FLOAT** | `(unique, 0x1000041d, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 701 | `0x57cbeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x57cbf1` | **FLOAT_MULT** | `(unique, 0x10000419, 4)` | `(unique, 0x1000041d, 4), (const, 0x3b000000, 4)` | Floating-point multiplication |
| | | | | | |
| 703 | `0x57cbff` | **CALL** | `` | `(ram, 0x747200, 8), (unique, 0x10000419, 4), (const, 0x1, 4)` | Direct function call |
| 704 | `0x57cbff` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x57cbff` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x57cbff` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x57cbff` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x57cbff` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x57cbff` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x57cbff` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x57cbff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x57cbff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 713 | `0x57cc04` | **INT_ADD** | `(unique, 0x10000501, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 714 | `0x57cc04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 715 | `0x57cc04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x57cc0a` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 717 | `0x57cc0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 718 | `0x57cc0a` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x57cc0a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x57cc0a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x57cc0a` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x57cc0a` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x57cc0a` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x57cc0a` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x57cc0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x57cc12` | **INT_ADD** | `(unique, 0x10000509, 4)` | `(register, 0x4, 4), (const, 0x1ade, 4)` | Integer addition |
| 727 | `0x57cc12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 728 | `0x57cc12` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x57cc12` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x57cc12` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x57cc12` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x57cc12` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x57cc12` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x57cc12` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x57cc12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x57cc25` | **CALL** | `` | `(ram, 0x506de0, 8), (ram, 0xba6798, 1)` | Direct function call |
| 737 | `0x57cc25` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x57cc25` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x57cc25` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x57cc25` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x57cc25` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x57cc25` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x57cc25` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x57cc25` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x57cc25` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 746 | `0x57cc37` | **CALL** | `` | `(ram, 0x506e10, 8), (ram, 0xba6797, 1)` | Direct function call |
| 747 | `0x57cc37` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x57cc37` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x57cc37` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x57cc37` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x57cc37` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x57cc37` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x57cc37` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x57cc37` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x57cc37` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 756 | `0x57cc4a` | **CALL** | `` | `(ram, 0x506f90, 8), (ram, 0xba6799, 1)` | Direct function call |
| 757 | `0x57cc4a` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x57cc4a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x57cc4a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x57cc4a` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x57cc4a` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x57cc4a` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x57cc4a` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x57cc4a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x57cc4a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 766 | `0x57cc5d` | **CALL** | `` | `(ram, 0x506f80, 8), (ram, 0xba6795, 1)` | Direct function call |
| 767 | `0x57cc5d` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x57cc5d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x57cc5d` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x57cc5d` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x57cc5d` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x57cc5d` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x57cc5d` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x57cc5d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x57cc5d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 776 | `0x57cc64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 777 | `0x57cc6c` | **CALL** | `` | `(ram, 0x507e10, 8), (unique, 0x17000, 1)` | Direct function call |
| 778 | `0x57cc6c` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x57cc6c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x57cc6c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x57cc6c` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x57cc6c` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x57cc6c` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x57cc6c` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x57cc6c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x57cc6c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 787 | `0x57cc71` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 788 | `0x57cc71` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 789 | `0x57cc75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (stack, 0xffffffffffffffc4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 790 | `0x57cc79` | **CBRANCH** | `` | `(ram, 0x57ccab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 791 | `0x57cc82` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 792 | `0x57cc82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 793 | `0x57cc82` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x57cc82` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x57cc82` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x57cc82` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x57cc82` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x57cc82` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x57cc82` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x57cc82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x57cc89` | **CALL** | `` | `(ram, 0x6a01a0, 8), (const, 0x0, 4)` | Direct function call |
| 802 | `0x57cc89` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x57cc89` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x57cc89` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x57cc89` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x57cc89` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x57cc89` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x57cc89` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x57cc89` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x57cc89` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 811 | `0x57cc92` | **INT_ADD** | `(unique, 0x10000515, 4)` | `(register, 0x4, 4), (const, 0xeb, 4)` | Integer addition |
| 812 | `0x57cc92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 813 | `0x57cc92` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x57cc92` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x57cc92` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x57cc92` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x57cc92` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x57cc92` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x57cc92` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x57cc92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000515, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x57cc99` | **CALL** | `` | `(ram, 0x573260, 8), (const, 0x0, 4)` | Direct function call |
| 822 | `0x57cc99` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x57cc99` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x57cc99` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x57cc99` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x57cc99` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x57cc99` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x57cc99` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x57cc99` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x57cc99` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |

---

[Next part →](pcode_2.md)