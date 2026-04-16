# P-code Listing: `thunk_FUN_0156c2c0`

> **Function:** `thunk_FUN_0156c2c0` | **Entry:** `0x406a20` | **Total ops:** 409

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x85809c` | — | — | No |
| `FUN_01141980` | `0x1141980` | — | [method.md](../FUN_01141980_0x1141980/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FID_conflict:_wprintf` | `0x821982` | — | [method.md](../FID_conflict_wprintf_0x821982/method.md) | No |
| `?` | `0x858094` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| uint | uint | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156c2db` | **INT_MULT** | `(register, 0x14, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x156c2de` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(register, 0x14, 4), (ram, 0x8e3ffc, 4)` | Integer addition |
| 2 | `0x156c2de` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x156c2e2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 4 | `0x156c2e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x156c2e5` | **PTRSUB** | `(unique, 0x1000033b, 4)` | `(const, 0x0, 4), (const, 0x8e4010, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x156c2e5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000033b, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x156c2ec` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 8 | `0x156c2fb` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x156c301` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10 | `0x156c301` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x156c301` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x156c301` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x156c301` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x156c301` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x156c301` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x156c301` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x156c301` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(unique, 0x6c00, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x156c301` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x156c301` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x156c304` | **CALL** | `` | `(ram, 0x85809c, 8), (const, 0x0, 4)` | Direct function call |
| 21 | `0x156c304` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x156c304` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x156c304` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x156c304` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x156c304` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x156c304` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x156c304` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x156c304` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x156c304` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x156c304` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x156c304` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x156c304` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x156c304` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x156c304` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x156c304` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x156c30f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3fe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x156c311` | **CBRANCH** | `` | `(ram, 0x156c3c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x156c317` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x156c317` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x156c31a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x156c31c` | **CBRANCH** | `` | `(ram, 0x156c419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x156c322` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000369, 4), (const, 0xe, 4)` | Integer addition |
| 43 | `0x156c322` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x156c322` | **CAST** | `(unique, 0x10000369, 4)` | `(unique, 0x7900, 4)` | Type cast without changing bit representation |
| 45 | `0x156c322` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x156c325` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x156c327` | **CBRANCH** | `` | `(ram, 0x156c419, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x156c331` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x156c331` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x156c331` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x156c331` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x156c331` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x156c331` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x156c331` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x156c331` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x156c331` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x156c331` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x156c331` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x156c338` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (register, 0x18, 4)` | Store value to memory address |
| 60 | `0x156c338` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x156c338` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x156c338` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x156c338` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x156c338` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x156c338` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x156c338` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x156c338` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x156c338` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x156c33a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 70 | `0x156c33a` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x156c33a` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x156c33a` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x156c33a` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x156c33a` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x156c33a` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x156c33a` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x156c33a` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x156c33a` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x156c33a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x156c33d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 81 | `0x156c33d` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x156c33d` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x156c33d` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x156c33d` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x156c33d` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x156c33d` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x156c33d` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x156c33d` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x156c33d` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x156c33d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7900, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x156c344` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x10000371, 4), (const, 0xd, 4)` | Integer addition |
| 92 | `0x156c344` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 93 | `0x156c344` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x156c344` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x156c344` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x156c344` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x156c344` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x156c344` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x156c344` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x156c344` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x156c344` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x156c344` | **CAST** | `(unique, 0x10000371, 4)` | `(unique, 0x7900, 4)` | Type cast without changing bit representation |
| 103 | `0x156c344` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x156c348` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 105 | `0x156c348` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0x156c348` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 107 | `0x156c348` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 108 | `0x156c348` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 109 | `0x156c348` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 110 | `0x156c34f` | **INT_XOR** | `(unique, 0x10000379, 4)` | `(ram, 0x1560578, 4), (const, 0xffed9f81, 4)` | Bitwise exclusive OR |
| 111 | `0x156c34f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x156c355` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x156c357` | **INT_NOTEQUAL** | `(unique, 0x10000115, 1)` | `(unique, 0x44700, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x156c357` | **INT_NOTEQUAL** | `(unique, 0x1000011f, 1)` | `(unique, 0x45200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 115 | `0x156c357` | **INT_NOTEQUAL** | `(unique, 0x10000129, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x156c357` | **INT_NOTEQUAL** | `(unique, 0x10000133, 1)` | `(unique, 0x46200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x156c357` | **INT_NOTEQUAL** | `(unique, 0x1000013d, 1)` | `(unique, 0x46e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x156c357` | **INT_NOTEQUAL** | `(unique, 0x10000148, 1)` | `(unique, 0x47a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x156c35e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 120 | `0x156c35e` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(ram, 0x8e3fec, 4), (unique, 0x6a00, 4)` | Integer addition |
| 121 | `0x156c35e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 122 | `0x156c35e` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x156c35e` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x156c35e` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x156c35e` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x156c35e` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x156c35e` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x156c35e` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x156c35e` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x156c35e` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x156c35e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x156c366` | **INT_SCARRY** | `(register, 0x20b, 1)` | `(ram, 0x8e3ff4, 4), (const, 0x1, 4)` | Produce signed overflow (carry) flag from addition |
| 133 | `0x156c366` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x1, 4)` | Integer addition |
| 134 | `0x156c366` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000381, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 135 | `0x156c366` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 136 | `0x156c366` | **INT_AND** | `(unique, 0x49800, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| 137 | `0x156c366` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 138 | `0x156c366` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 139 | `0x156c366` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 140 | `0x156c366` | **CAST** | `(unique, 0x10000381, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x156c368` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10000385, 4), (ram, 0x8e3ff8, 4)` | Signed integer remainder / modulo |
| 142 | `0x156c368` | **CAST** | `(unique, 0x10000385, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x156c389` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x10000115, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x156c389` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 145 | `0x156c389` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x156c389` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 147 | `0x156c389` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 148 | `0x156c389` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x1000011f, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x156c389` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 150 | `0x156c389` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 151 | `0x156c389` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x10000129, 1)` | Zero-extend integer to a larger bit-width |
| 152 | `0x156c389` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 153 | `0x156c389` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 154 | `0x156c389` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x156c389` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 156 | `0x156c389` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 157 | `0x156c389` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x156c389` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 159 | `0x156c389` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 160 | `0x156c389` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x10000133, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x156c389` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 162 | `0x156c389` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 163 | `0x156c389` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x156c389` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 165 | `0x156c389` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 166 | `0x156c389` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x1000013d, 1)` | Zero-extend integer to a larger bit-width |
| 167 | `0x156c389` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 168 | `0x156c389` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 169 | `0x156c389` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x10000148, 1)` | Zero-extend integer to a larger bit-width |
| 170 | `0x156c389` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 171 | `0x156c389` | **INT_OR** | `(unique, 0x10000389, 4)` | `(unique, 0x47100, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 172 | `0x156c389` | **CAST** | `(register, 0x280, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x156c392` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 174 | `0x156c392` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 175 | `0x156c392` | **INT_NOTEQUAL** | `(unique, 0x100001c1, 1)` | `(unique, 0x44800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 176 | `0x156c392` | **INT_NOTEQUAL** | `(unique, 0x100001d5, 1)` | `(unique, 0x45300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x156c392` | **INT_NOTEQUAL** | `(unique, 0x100001df, 1)` | `(unique, 0x45700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 178 | `0x156c392` | **INT_NOTEQUAL** | `(unique, 0x100001e9, 1)` | `(unique, 0x46300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x156c392` | **INT_NOTEQUAL** | `(unique, 0x100001f3, 1)` | `(unique, 0x46f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 180 | `0x156c392` | **INT_NOTEQUAL** | `(unique, 0x100001fe, 1)` | `(unique, 0x47b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x156c395` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1141980, 8)` | Direct function call |
| 182 | `0x156c395` | **INDIRECT** | `(register, 0x204, 1)` | `(unique, 0x100001e9, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x156c395` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x100001df, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x156c395` | **INDIRECT** | `(register, 0x209, 1)` | `(unique, 0x100001d5, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x156c395` | **INDIRECT** | `(register, 0x20d, 1)` | `(unique, 0x100001c1, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x156c395` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x100001fe, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x156c395` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x156c395` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x156c395` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x100001f3, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x156c395` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x156c395` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x156c395` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x156c395` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(register, 0x8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x156c395` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x156c395` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x156c395` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x156c395` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x156c395` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x156c395` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x280, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x156c397` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x156c399` | **CBRANCH** | `` | `(ram, 0x156c3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x156c39c` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 203 | `0x156c39c` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0x156c39c` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 205 | `0x156c39c` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 206 | `0x156c39c` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 207 | `0x156c39c` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 208 | `0x156c39c` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 209 | `0x156c39c` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 210 | `0x156c39c` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 211 | `0x156c39c` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 212 | `0x156c39c` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 213 | `0x156c39c` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45900, 4), (const, 0x40, 4)` | Bitwise OR |
| 214 | `0x156c39c` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 215 | `0x156c39c` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 216 | `0x156c39c` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 217 | `0x156c39c` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 218 | `0x156c39c` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (const, 0x4, 4)` | Bitwise OR |
| 219 | `0x156c39c` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 220 | `0x156c39c` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 221 | `0x156c39c` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 222 | `0x156c39c` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 223 | `0x156c39c` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 224 | `0x156c39c` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 225 | `0x156c39c` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 226 | `0x156c39c` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 227 | `0x156c39c` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 228 | `0x156c39c` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 229 | `0x156c39c` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 230 | `0x156c39c` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 231 | `0x156c39c` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 232 | `0x156c39c` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 233 | `0x156c39c` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 234 | `0x156c39c` | **INT_OR** | `(unique, 0x1000038d, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 235 | `0x156c39c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x156c39c` | **CAST** | `(register, 0x280, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x156c3ab` | **CALL** | `(unique, 0x10000391, 4)` | `(ram, 0xcb73e0, 8), (const, 0x156004c, 4), (register, 0x1...` | Direct function call |
| 238 | `0x156c3ab` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x156c3ab` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x156c3ab` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x156c3ab` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x156c3ab` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x156c3ab` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x156c3ab` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x156c3ab` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x156c3ab` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x156c3ab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x280, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x156c3ab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x156c3ae` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 250 | `0x156c3ae` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 251 | `0x156c3b1` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x156c3b6, 4)` | Direct copy/assignment of a value |
| 252 | `0x156c3b1` | **CALL** | `` | `(ram, 0x821982, 8), (register, 0x0, 4)` | Direct function call |
| 253 | `0x156c3b1` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x156c3b1` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x156c3b1` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x156c3b1` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x156c3b1` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x156c3b1` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x156c3b1` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x156c3b1` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x156c3b1` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x156c3b1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x156c3b9` | **MULTIEQUAL** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (ram, 0x8e3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x156c3b9` | **MULTIEQUAL** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (ram, 0x8e3fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x156c3b9` | **MULTIEQUAL** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (ram, 0x8e3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x156c3b9` | **MULTIEQUAL** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (ram, 0x8e3ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x156c3b9` | **MULTIEQUAL** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (ram, 0x8e3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x156c3b9` | **MULTIEQUAL** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (ram, 0x8e3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x156c3b9` | **MULTIEQUAL** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (ram, 0x8e4004, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x156c3b9` | **MULTIEQUAL** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (ram, 0x8e4898, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x156c3b9` | **MULTIEQUAL** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (ram, 0x1560578, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x156c3bc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 273 | `0x156c3bc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 274 | `0x156c3bc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x156c3c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 276 | `0x156c3c2` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 277 | `0x156c3c2` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4)` | Direct copy/assignment of a value |
| 278 | `0x156c3c2` | **COPY** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4)` | Direct copy/assignment of a value |
| 279 | `0x156c3c2` | **COPY** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4)` | Direct copy/assignment of a value |
| 280 | `0x156c3c2` | **COPY** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4)` | Direct copy/assignment of a value |
| 281 | `0x156c3c2` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 282 | `0x156c3c2` | **COPY** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4)` | Direct copy/assignment of a value |
| 283 | `0x156c3c2` | **COPY** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4)` | Direct copy/assignment of a value |
| 284 | `0x156c3c2` | **COPY** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4)` | Direct copy/assignment of a value |
| 285 | `0x156c3c2` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 286 | `0x156c3c2` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4)` | Direct copy/assignment of a value |
| 287 | `0x156c3c2` | **COPY** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4)` | Direct copy/assignment of a value |
| 288 | `0x156c3c2` | **COPY** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4)` | Direct copy/assignment of a value |
| 289 | `0x156c3c2` | **COPY** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4)` | Direct copy/assignment of a value |
| 290 | `0x156c3c2` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 291 | `0x156c3c2` | **COPY** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4)` | Direct copy/assignment of a value |
| 292 | `0x156c3c2` | **COPY** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4)` | Direct copy/assignment of a value |
| 293 | `0x156c3c2` | **COPY** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4)` | Direct copy/assignment of a value |
| 294 | `0x156c3c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 295 | `0x156c3c2` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 296 | `0x156c3c2` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4)` | Direct copy/assignment of a value |
| 297 | `0x156c3c2` | **COPY** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4)` | Direct copy/assignment of a value |
| 298 | `0x156c3c2` | **COPY** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4)` | Direct copy/assignment of a value |
| 299 | `0x156c3c2` | **COPY** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4)` | Direct copy/assignment of a value |
| 300 | `0x156c3c2` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 301 | `0x156c3c2` | **COPY** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4)` | Direct copy/assignment of a value |
| 302 | `0x156c3c2` | **COPY** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4)` | Direct copy/assignment of a value |
| 303 | `0x156c3c2` | **COPY** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4)` | Direct copy/assignment of a value |
| 304 | `0x156c3c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 305 | `0x156c3c8` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 306 | `0x156c3cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3fe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x156c3cd` | **CBRANCH** | `` | `(ram, 0x156c420, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x156c3df` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 309 | `0x156c3df` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x7100, 4), (ram, 0x8e3ffc, 4)` | Integer addition |
| 310 | `0x156c3df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 4)` | Store value to memory address |
| 311 | `0x156c3df` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x156c3df` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x156c3df` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x156c3df` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x156c3df` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x156c3df` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x156c3df` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x156c3df` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x156c3df` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x156c3df` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x156c402` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 322 | `0x156c402` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4), (const, 0x401015, 4)` | Pointer subtraction or struct field offset access |
| 323 | `0x156c402` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 324 | `0x156c406` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1141980, 8)` | Direct function call |
| 325 | `0x156c406` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x156c406` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x156c406` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x156c406` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x156c406` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x156c406` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x156c406` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x156c406` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x156c406` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x156c406` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x156c408` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 336 | `0x156c40a` | **CBRANCH** | `` | `(ram, 0x156c3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x156c40c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 338 | `0x156c40c` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x156c40c` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x156c40c` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x156c40c` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x156c40c` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x156c40c` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x156c40c` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x156c40c` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x156c40c` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x156c40c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x156c412` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3e5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 349 | `0x156c417` | **CBRANCH** | `` | `(ram, 0x156c3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x156c41c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 351 | `0x156c41c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x156c41f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 353 | `0x156c41f` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 354 | `0x156c41f` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4)` | Direct copy/assignment of a value |
| 355 | `0x156c41f` | **COPY** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4)` | Direct copy/assignment of a value |
| 356 | `0x156c41f` | **COPY** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4)` | Direct copy/assignment of a value |
| 357 | `0x156c41f` | **COPY** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4)` | Direct copy/assignment of a value |
| 358 | `0x156c41f` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 359 | `0x156c41f` | **COPY** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4)` | Direct copy/assignment of a value |
| 360 | `0x156c41f` | **COPY** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4)` | Direct copy/assignment of a value |
| 361 | `0x156c41f` | **COPY** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4)` | Direct copy/assignment of a value |
| 362 | `0x156c41f` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 363 | `0x156c41f` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4)` | Direct copy/assignment of a value |
| 364 | `0x156c41f` | **COPY** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4)` | Direct copy/assignment of a value |
| 365 | `0x156c41f` | **COPY** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4)` | Direct copy/assignment of a value |
| 366 | `0x156c41f` | **COPY** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4)` | Direct copy/assignment of a value |
| 367 | `0x156c41f` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 368 | `0x156c41f` | **COPY** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4)` | Direct copy/assignment of a value |
| 369 | `0x156c41f` | **COPY** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4)` | Direct copy/assignment of a value |
| 370 | `0x156c41f` | **COPY** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4)` | Direct copy/assignment of a value |
| 371 | `0x156c41f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 372 | `0x156c43f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x156c441, 4)` | Direct copy/assignment of a value |
| 373 | `0x156c43f` | **CALL** | `` | `(ram, 0x1141980, 8)` | Direct function call |
| 374 | `0x156c43f` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x156c43f` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x156c43f` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x156c43f` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x156c43f` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x156c43f` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x156c43f` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x156c43f` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x156c43f` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x156c43f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x156c445` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x156c447` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 386 | `0x156c44c` | **INT_LEFT** | `(register, 0xc, 4)` | `(stack, 0x10, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 387 | `0x156c463` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1141980, 8), (unique, 0x10000337, 4), (unique, 0x...` | Direct function call |
| 388 | `0x156c463` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x156c463` | **INDIRECT** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x156c463` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x156c463` | **INDIRECT** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x156c463` | **INDIRECT** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x156c463` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x156c463` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x156c463` | **INDIRECT** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x156c463` | **INDIRECT** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x156c463` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x156c463` | **PTRSUB** | `(unique, 0x10000337, 4)` | `(const, 0x0, 4), (const, 0x40101d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 399 | `0x156c469` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 400 | `0x156c469` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 401 | `0x156c469` | **COPY** | `(ram, 0x8e3fe8, 4)` | `(ram, 0x8e3fe8, 4)` | Direct copy/assignment of a value |
| 402 | `0x156c469` | **COPY** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4)` | Direct copy/assignment of a value |
| 403 | `0x156c469` | **COPY** | `(ram, 0x8e3ff4, 4)` | `(ram, 0x8e3ff4, 4)` | Direct copy/assignment of a value |
| 404 | `0x156c469` | **COPY** | `(ram, 0x8e3ff8, 4)` | `(ram, 0x8e3ff8, 4)` | Direct copy/assignment of a value |
| 405 | `0x156c469` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 406 | `0x156c469` | **COPY** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4)` | Direct copy/assignment of a value |
| 407 | `0x156c469` | **COPY** | `(ram, 0x8e4898, 4)` | `(ram, 0x8e4898, 4)` | Direct copy/assignment of a value |
| 408 | `0x156c469` | **COPY** | `(ram, 0x1560578, 4)` | `(ram, 0x1560578, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SCARRY** | Produce signed overflow (carry) flag from addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_LEFT** | Left bit shift |