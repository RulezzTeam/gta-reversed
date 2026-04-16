# P-code Listing: `FUN_005b40c0`

> **Function:** `FUN_005b40c0` | **Entry:** `0x5b40c0` | **Total ops:** 139

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_004c6740` | `0x4c6740` | — | [method.md](../FUN_004c6740_0x4c6740/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_004c4b40` | `0x4c4b40` | — | [method.md](../FUN_004c4b40_0x4c4b40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005b3ad0` | `0x5b3ad0` | — | [method.md](../FUN_005b3ad0_0x5b3ad0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| char * | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b40d0` | **COPY** | `(stack, 0xffffffffffffffc5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b40d4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x6c6c756e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5b40d8` | **COPY** | `(stack, 0xffffffffffffffc9, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5b40dc` | **COPY** | `(stack, 0xffffffffffffffcd, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5b40e1` | **COPY** | `(stack, 0xffffffffffffffc4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5b40e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5b40ea` | **COPY** | `(stack, 0xffffffffffffffcf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5b40ee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5b40f3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5b40f8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x5b4101` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5b4106` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5b4111` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5b4119` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x44fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5b4121` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x100000a9,...` | Direct function call |
| 15 | `0x5b4121` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5b4121` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5b4121` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b4121` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b4121` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 4)` | `(stack, 0xffffffffffffffc5, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b4121` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 4)` | `(stack, 0xffffffffffffffc9, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b4121` | **INDIRECT** | `(stack, 0xffffffffffffffcd, 2)` | `(stack, 0xffffffffffffffcd, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b4121` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b4121` | **COPY** | `(unique, 0x100000a9, 4)` | `(const, 0x868c38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5b4129` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x5b412c` | **CBRANCH** | `` | `(ram, 0x5b4135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5b412e` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5b4134` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x5b413b` | **CALL** | `(unique, 0x100000ed, 4)` | `(ram, 0x4c6740, 8), (stack, 0xffffffffffffffb4, 4)` | Direct function call |
| 29 | `0x5b413b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0xc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b413b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5b413b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5b413b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5b413b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b413b` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 4)` | `(stack, 0xffffffffffffffc5, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b413b` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 4)` | `(stack, 0xffffffffffffffc9, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b413b` | **INDIRECT** | `(stack, 0xffffffffffffffcd, 2)` | `(stack, 0xffffffffffffffcd, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b413b` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5b413b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5b4140` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x5b4147` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x7600, 4)` | Direct function call |
| 41 | `0x5b4147` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b4147` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b4147` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b4147` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5b4147` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b4147` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 4)` | `(stack, 0xffffffffffffffc5, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b4147` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 4)` | `(stack, 0xffffffffffffffc9, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b4147` | **INDIRECT** | `(stack, 0xffffffffffffffcd, 2)` | `(stack, 0xffffffffffffffcd, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5b4147` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x5b414c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 51 | `0x5b414c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x5b4152` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x5b4159` | **CALL** | `` | `(ram, 0x4c4b40, 8), (unique, 0x7600, 4)` | Direct function call |
| 54 | `0x5b4159` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5b4159` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5b4159` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5b4159` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5b4159` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b4159` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 4)` | `(stack, 0xffffffffffffffc5, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b4159` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 4)` | `(stack, 0xffffffffffffffc9, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b4159` | **INDIRECT** | `(stack, 0xffffffffffffffcd, 2)` | `(stack, 0xffffffffffffffcd, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b4159` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x5b4162` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x5b4164` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x5b4168` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 66 | `0x5b4168` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5b416e` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 68 | `0x5b416e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5b416e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 70 | `0x5b416e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b416e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b416e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5b416e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b416e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b416e` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 4)` | `(stack, 0xffffffffffffffc5, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b416e` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 4)` | `(stack, 0xffffffffffffffc9, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5b416e` | **INDIRECT** | `(stack, 0xffffffffffffffcd, 2)` | `(stack, 0xffffffffffffffcd, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b416e` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5b416e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5b4179` | **CALL** | `` | `(ram, 0x5b3ad0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 81 | `0x5b4179` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b4179` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b4179` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b4179` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b4179` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b4179` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b4179` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 4)` | `(stack, 0xffffffffffffffc5, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b4179` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 4)` | `(stack, 0xffffffffffffffc9, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b4179` | **INDIRECT** | `(stack, 0xffffffffffffffcd, 2)` | `(stack, 0xffffffffffffffcd, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b4179` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x5b4181` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x5b4181` | **INT_AND** | `(unique, 0x1000008e, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 93 | `0x5b4184` | **CBRANCH** | `` | `(ram, 0x5b418c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x5b4186` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x100000fd, 4), (const, 0x13, 4)` | Integer addition |
| 95 | `0x5b4186` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x5b4186` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 97 | `0x5b4186` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 98 | `0x5b4186` | **CAST** | `(unique, 0x100000fd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 99 | `0x5b4186` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5b418a` | **BRANCH** | `` | `(ram, 0x5b4190, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x5b418c` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x100000f5, 4), (const, 0x13, 4)` | Integer addition |
| 102 | `0x5b418c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x5b418c` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 104 | `0x5b418c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 105 | `0x5b418c` | **CAST** | `(unique, 0x100000f5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 106 | `0x5b418c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5b4192` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x85bbdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5b4197` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x5b419b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x5b41a0` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 111 | `0x5b41a0` | **COPY** | `(unique, 0x100000dd, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 112 | `0x5b41a0` | **COPY** | `(unique, 0x100000e5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5b41a2` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x5b41a2` | **CBRANCH** | `` | `(ram, 0x5b41a4, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 115 | `0x5b41a2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 116 | `0x5b41a2` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x5b41a2` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x5b41a2` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 119 | `0x5b41a2` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 120 | `0x5b41a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 121 | `0x5b41a2` | **CBRANCH** | `` | `(ram, 0x5b41a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5b41a2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5b41a2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5b41a2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5b41a2` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5b41a2` | **COPY** | `(unique, 0x100000e1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 127 | `0x5b41a2` | **COPY** | `(unique, 0x100000e9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5b41a4` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x5b41a6` | **CBRANCH** | `` | `(ram, 0x5b41ac, 1), (unique, 0x100000a8, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5b41a6` | **BOOL_NEGATE** | `(unique, 0x100000a8, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 131 | `0x5b41a8` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x10000105, 4), (const, 0x13, 4)` | Integer addition |
| 132 | `0x5b41a8` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x5b41a8` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 134 | `0x5b41a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 135 | `0x5b41a8` | **CAST** | `(unique, 0x10000105, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 136 | `0x5b41a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x5b41ac` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x5b41b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |