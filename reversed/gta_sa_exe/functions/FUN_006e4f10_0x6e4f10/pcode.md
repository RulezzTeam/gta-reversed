# P-code Listing: `FUN_006e4f10`

> **Function:** `FUN_006e4f10` | **Entry:** `0x6e4f10` | **Total ops:** 445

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
| `FUN_004a8ec0` | `0x4a8ec0` | — | [method.md](../FUN_004a8ec0_0x4a8ec0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |
| `FUN_006ea960` | `0x6ea960` | — | [method.md](../FUN_006ea960_0x6ea960/method.md) | No |
| `FUN_006e4040` | `0x6e4040` | — | [method.md](../FUN_006e4040_0x6e4040/method.md) | No |
| `FUN_006e4510` | `0x6e4510` | — | [method.md](../FUN_006e4510_0x6e4510/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_004a8e70` | `0x4a8e70` | — | [method.md](../FUN_004a8e70_0x4a8e70/method.md) | No |
| `FUN_006e4160` | `0x6e4160` | — | [method.md](../FUN_006e4160_0x6e4160/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |
| `FUN_006e4670` | `0x6e4670` | — | [method.md](../FUN_006e4670_0x6e4670/method.md) | No |
| `FUN_004a8e30` | `0x4a8e30` | — | [method.md](../FUN_004a8e30_0x4a8e30/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| undefined * * | undefined | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e4f1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x6e4f1f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6e4f1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6e4f1f` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6e4f1f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6e4f1f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6e4f1f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6e4f1f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6e4f1f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6e4f1f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6e4f1f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6e4f1f` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6e4f1f` | **COPY** | `(unique, 0x1000029d, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6e4f24` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 14 | `0x6e4f24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x6e4f24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6e4f2a` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x17200, 4), (const, 0x8e, 4)` | Integer addition |
| 17 | `0x6e4f2a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x6e4f2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6e4f36` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x32, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 20 | `0x6e4f36` | **CBRANCH** | `` | `(ram, 0x6e515a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x6e4f42` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(register, 0x4, 4), (const, 0x1a18, 4)` | Integer addition |
| 22 | `0x6e4f42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x6e4f42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6e4f4a` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 25 | `0x6e4f52` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3e8, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 26 | `0x6e4f52` | **CBRANCH** | `` | `(ram, 0x6e515a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6e4f60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a8ec0, 8)` | Direct function call |
| 28 | `0x6e4f60` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6e4f60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6e4f60` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6e4f60` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6e4f60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6e4f60` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6e4f60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6e4f60` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6e4f60` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6e4f60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6e4f60` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x6e4f67` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 40 | `0x6e4f67` | **CBRANCH** | `` | `(ram, 0x6e515a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x6e4f6d` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(register, 0x4, 4), (const, 0x1a18, 4)` | Integer addition |
| 42 | `0x6e4f6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 43 | `0x6e4f6d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6e4f6d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6e4f6d` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6e4f6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6e4f73` | **CALL** | `(unique, 0x100002ed, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 48 | `0x6e4f73` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6e4f73` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6e4f73` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6e4f73` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6e4f73` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6e4f73` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6e4f73` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6e4f73` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6e4f7c` | **INT2FLOAT** | `(unique, 0x100000aa, 4)` | `(unique, 0x100002f1, 4)` | P-code operation |
| 57 | `0x6e4f7c` | **CAST** | `(unique, 0x100002f1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6e4f80` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x100000aa, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x6e4f86` | **FLOAT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009a, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x6e4f88` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009e, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 61 | `0x6e4f92` | **CALL** | `(unique, 0x100002f5, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 62 | `0x6e4f92` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6e4f92` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6e4f92` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6e4f92` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6e4f92` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6e4f92` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6e4f92` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000a2, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6e4f92` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6e4f92` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6e4f92` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x6e4f9b` | **INT2FLOAT** | `(unique, 0x100000c6, 4)` | `(unique, 0x100002f9, 4)` | P-code operation |
| 73 | `0x6e4f9b` | **CAST** | `(unique, 0x100002f9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6e4fa3` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x6e4fab` | **FLOAT_MULT** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000c6, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x6e4fb1` | **FLOAT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000b6, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x6e4fb3` | **FLOAT_SUB** | `(unique, 0x100000be, 4)` | `(unique, 0x100000ba, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x6e4fbd` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 79 | `0x6e4fbd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6e4fbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6e4fbd` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6e4fbd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6e4fbd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6e4fbd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6e4fbd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6e4fbd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000be, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6e4fbd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6e4fbd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6e4fbd` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x6e4fc2` | **CALL** | `(unique, 0x100002fd, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 91 | `0x6e4fc2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6e4fc2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6e4fc2` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6e4fc2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6e4fc2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6e4fc2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6e4fc2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6e4fc2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6e4fc2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6e4fc2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6e4fc2` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6e4fc2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6e4fcb` | **INT2FLOAT** | `(unique, 0x10000112, 4)` | `(unique, 0x10000301, 4)` | P-code operation |
| 104 | `0x6e4fcb` | **CAST** | `(unique, 0x10000301, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6e4fd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x6e4fd6` | **FLOAT_MULT** | `(unique, 0x100000d6, 4)` | `(unique, 0x10000112, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x6e4fdc` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000d6, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x6e4fe2` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000da, 4), (const, 0x41c80000, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x6e4fec` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x100000de, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x6e4ff6` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x100000de, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x6e4ffc` | **FLOAT_MULT** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000de, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x6e5004` | **CBRANCH** | `` | `(ram, 0x6e500b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x6e5006` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 114 | `0x6e5006` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x6e5009` | **BRANCH** | `` | `(ram, 0x6e5010, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x6e500b` | **PTRSUB** | `(unique, 0x10000305, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x6e500b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x6e5010` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x6e5019` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 120 | `0x6e5019` | **FLOAT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x100000e6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x6e501b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x6e502d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x6e502d` | **FLOAT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x100000f2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 124 | `0x6e502d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x6e5038` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x6e5038` | **FLOAT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x100000fa, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 127 | `0x6e5038` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x6e503f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (unique, 0x7600, 4), (const, 0x404000...` | Direct function call |
| 129 | `0x6e503f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6e503f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6e503f` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6e503f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6e503f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6e503f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e503f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000011a, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6e503f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000012e, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e503f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000013a, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6e503f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6e503f` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x6e5044` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x6e5046` | **CBRANCH** | `` | `(ram, 0x6e515a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x6e504e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x6e5053` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x6e5058` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x6e505d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6ea960, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 146 | `0x6e505d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6e505d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6e505d` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6e505d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6e505d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6e505d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6e505d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6e505d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6e505d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6e505d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6e505d` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x6e5065` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x6e5067` | **CBRANCH** | `` | `(ram, 0x6e515a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x6e5079` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40900000, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point less-than |
| | | | | | |
| 160 | `0x6e507c` | **CBRANCH** | `` | `(ram, 0x6e515a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x6e5084` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e4040, 8)` | Direct function call |
| 162 | `0x6e5084` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6e5084` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6e5084` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6e5084` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6e5084` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6e5084` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6e5084` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6e5084` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6e5084` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6e5084` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x6e50ab` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e4510, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 173 | `0x6e50ab` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6e50ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6e50ab` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6e50ab` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6e50ab` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6e50ab` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100002c9, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6e50ab` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6e50ab` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6e50ab` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6e50ab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6e50ab` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6e50ab` | **COPY** | `(unique, 0x100002c9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x6e50b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x6e50b2` | **CBRANCH** | `` | `(ram, 0x6e515a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x6e50bb` | **PTRSUB** | `(unique, 0x10000222, 4)` | `(const, 0x0, 4), (const, 0x8d3698, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x6e50bb` | **INT_MULT** | `(unique, 0x1000023e, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| 189 | `0x6e50bb` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000222, 4), (unique, 0x1000023e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x6e50c1` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x6e50c6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x6e50c6` | **COPY** | `(unique, 0x100002b1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 193 | `0x6e50c6` | **COPY** | `(unique, 0x100002c1, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x6e50ca` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 195 | `0x6e50ca` | **CBRANCH** | `` | `(ram, 0x6e50cc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6e50ca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 197 | `0x6e50ca` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 198 | `0x6e50ca` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 199 | `0x6e50ca` | **BRANCH** | `` | `(ram, 0x6e50ca, 1)` | Unconditional jump to target address |
| 200 | `0x6e50ca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x6e50ca` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002b1, 4), (unique, 0x100002b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6e50ca` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c1, 4), (unique, 0x100002c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6e50ca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6e50ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6e50ca` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6e50ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6e50ca` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x6e50ca` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x6e50ca` | **COPY** | `(unique, 0x100002b5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 210 | `0x6e50ca` | **COPY** | `(unique, 0x100002c5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x6e50d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (stack, 0xffffffffffffffd8, 1), (stac...` | Direct function call |
| 212 | `0x6e50d8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6e50d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6e50d8` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6e50d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6e50d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6e50d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6e50d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6e50d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6e50d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x6e50e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a8ec0, 8)` | Direct function call |
| 222 | `0x6e50e4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6e50e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6e50e4` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6e50e4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6e50e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6e50e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6e50e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6e50e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6e50e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x6e50eb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 232 | `0x6e50eb` | **CBRANCH** | `` | `(ram, 0x6e50f6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x6e50ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a8ec0, 8)` | Direct function call |
| 234 | `0x6e50ef` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6e50ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6e50ef` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6e50ef` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6e50ef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6e50ef` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6e50ef` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6e50ef` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6e50ef` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x6e50f6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6e50f6` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6e50f6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6e50f6` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6e50f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6e50f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x6e50f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6e50f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6e50f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6e50f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x6e50f8` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x6e50fc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 255 | `0x6e50fc` | **CBRANCH** | `` | `(ram, 0x6e5156, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x6e50fe` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 257 | `0x6e50fe` | **COPY** | `(unique, 0x100002a9, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x6e5100` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100002a9, 4), (unique, 0x100002ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6e5100` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6e5100` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6e5100` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6e5100` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6e5100` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6e5100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6e5100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6e5100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6e5100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6e5100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6e5100` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x6e510a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a8e70, 8)` | Direct function call |
| 271 | `0x6e510a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6e510a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6e510a` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6e510a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6e510a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6e510a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6e510a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6e510a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6e510a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x6e5120` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x6e5128` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e4160, 8), (stack, 0xffffffffffffffc4, 4), (uniq...` | Direct function call |
| 282 | `0x6e5128` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6e5128` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6e5128` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6e5128` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6e5128` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6e5128` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6e5128` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6e5128` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6e5128` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x6e512d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 292 | `0x6e5134` | **CBRANCH** | `` | `(ram, 0x6e513e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 293 | `0x6e5134` | **COPY** | `(unique, 0x100002a5, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x6e513c` | **BRANCH** | `` | `(ram, 0x6e5146, 1)` | Unconditional jump to target address |
| 295 | `0x6e513c` | **COPY** | `(unique, 0x100002a1, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x6e5146` | **CALL** | `` | `(ram, 0x4a8df0, 8), (register, 0x0, 4)` | Direct function call |
| 297 | `0x6e5146` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100002a1, 4), (unique, 0x100002a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x6e5146` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6e5146` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6e5146` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6e5146` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6e5146` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6e5146` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6e5146` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6e5146` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6e5146` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x6e514b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x6e514d` | **CBRANCH** | `` | `(ram, 0x6e5151, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 309 | `0x6e514d` | **COPY** | `(unique, 0x100002b9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x6e514f` | **COPY** | `(unique, 0x100002bd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x6e5151` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 312 | `0x6e5151` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b9, 4), (unique, 0x100002bd, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x6e5154` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 314 | `0x6e5154` | **CBRANCH** | `` | `(ram, 0x6e5100, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 315 | `0x6e5154` | **COPY** | `(unique, 0x100002ad, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x6e515a` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(register, 0x4, 4), (const, 0x1a0c, 4)` | Integer addition |
| 317 | `0x6e515a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x6e515a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x6e515a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x6e515a` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x6e515a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x6e515a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x6e515a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x6e515a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x6e515a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x6e515a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x6e5162` | **INT_NOTEQUAL** | `(unique, 0x1000025a, 1)` | `(unique, 0x10000256, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 328 | `0x6e5164` | **CBRANCH** | `` | `(ram, 0x6e517f, 1), (unique, 0x1000025a, 1)` | Conditional branch based on boolean condition |
| 329 | `0x6e5164` | **MULTIEQUAL** | `(unique, 0x10000256, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x6e5164` | **MULTIEQUAL** | `(unique, 0x1000025b, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x6e5164` | **MULTIEQUAL** | `(unique, 0x1000025f, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x6e5164` | **MULTIEQUAL** | `(unique, 0x10000263, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x6e5164` | **MULTIEQUAL** | `(unique, 0x10000265, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x6e5164` | **MULTIEQUAL** | `(unique, 0x10000269, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x6e5164` | **MULTIEQUAL** | `(unique, 0x1000026d, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x6e5164` | **MULTIEQUAL** | `(unique, 0x10000271, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x6e5164` | **MULTIEQUAL** | `(unique, 0x10000275, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x6e5170` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x10000256, 4), (const, 0x4, 4)` | Integer addition |
| 339 | `0x6e5170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x6e5170` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x6e5174` | **CALL** | `` | `(ram, 0x6e4670, 8), (stack, 0x4, 4)` | Direct function call |
| 342 | `0x6e5174` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000025b, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6e5174` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x1000025f, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6e5174` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(unique, 0x10000263, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6e5174` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000265, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6e5174` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000269, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6e5174` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000026d, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6e5174` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000271, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6e5174` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000275, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x6e517f` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(register, 0x4, 4), (const, 0x1a0c, 4)` | Integer addition |
| 351 | `0x6e517f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 352 | `0x6e517f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x6e5185` | **INT_NOTEQUAL** | `(unique, 0x1000027d, 1)` | `(unique, 0x10000279, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x6e5187` | **CBRANCH** | `` | `(ram, 0x6e51d9, 1), (unique, 0x1000027d, 1)` | Conditional branch based on boolean condition |
| 355 | `0x6e5187` | **MULTIEQUAL** | `(unique, 0x100002d9, 4)` | `(unique, 0x100002cd, 4), (unique, 0x100002d1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x6e5187` | **MULTIEQUAL** | `(unique, 0x1000027e, 4)` | `(unique, 0x1000025b, 4), (unique, 0x1000027e, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x6e5187` | **MULTIEQUAL** | `(unique, 0x10000282, 4)` | `(unique, 0x1000025f, 4), (unique, 0x10000282, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x6e5187` | **MULTIEQUAL** | `(unique, 0x10000286, 2)` | `(unique, 0x10000263, 2), (unique, 0x10000286, 2), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6e5187` | **MULTIEQUAL** | `(unique, 0x10000288, 4)` | `(unique, 0x10000265, 4), (unique, 0x10000288, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6e5187` | **MULTIEQUAL** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000269, 4), (unique, 0x1000028c, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6e5187` | **MULTIEQUAL** | `(unique, 0x10000290, 4)` | `(unique, 0x1000026d, 4), (unique, 0x10000290, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x6e5187` | **MULTIEQUAL** | `(unique, 0x10000294, 4)` | `(unique, 0x10000271, 4), (unique, 0x10000294, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x6e5187` | **MULTIEQUAL** | `(unique, 0x10000298, 4)` | `(unique, 0x10000275, 4), (unique, 0x10000298, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x6e5187` | **COPY** | `(unique, 0x100002cd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 365 | `0x6e5187` | **COPY** | `(unique, 0x10000279, 4)` | `(unique, 0x100002d9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x6e5190` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x10000279, 4), (const, 0xd, 4)` | Integer addition |
| 367 | `0x6e5190` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x6e5190` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x6e5193` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 370 | `0x6e5195` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(unique, 0x10000279, 4), (const, 0x4, 4)` | Integer addition |
| 371 | `0x6e5195` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x6e5195` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x6e5198` | **CBRANCH** | `` | `(ram, 0x6e51d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 374 | `0x6e5198` | **COPY** | `(unique, 0x100002d1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x6e51a0` | **CALL** | `` | `(ram, 0x4a8e30, 8), (unique, 0x10000279, 4)` | Direct function call |
| 376 | `0x6e51a0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000027e, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6e51a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000282, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6e51a0` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(unique, 0x10000286, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6e51a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000288, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6e51a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000028c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6e51a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000290, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6e51a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000294, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6e51a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000298, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x6e51ab` | **CALL** | `` | `(ram, 0x4a8df0, 8), (unique, 0x10000279, 4)` | Direct function call |
| 385 | `0x6e51ab` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6e51ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6e51ab` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6e51ab` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6e51ab` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6e51ab` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6e51ab` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6e51ab` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x6e51b0` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x10000279, 4), (const, 0x8, 4)` | Integer addition |
| 394 | `0x6e51b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x6e51b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x6e51b4` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 397 | `0x6e51b4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6e51b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6e51b4` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6e51b4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6e51b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6e51b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6e51b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6e51b4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 405 | `0x6e51b9` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x10000279, 4), (const, 0x8, 4)` | Integer addition |
| 406 | `0x6e51b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x6e51b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x6e51bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 409 | `0x6e51c1` | **CBRANCH** | `` | `(ram, 0x6e51c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x6e51c3` | **LOAD** | `(unique, 0x10000329, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 411 | `0x6e51c3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x6e51c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 413 | `0x6e51c7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 414 | `0x6e51c7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6e51c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6e51c7` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6e51c7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6e51c7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6e51c7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6e51c7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6e51c7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 422 | `0x6e51c9` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000279, 4), (const, 0x8, 4)` | Integer addition |
| 423 | `0x6e51c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 424 | `0x6e51c9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6e51c9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x6e51c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6e51c9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x6e51c9` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6e51c9` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x6e51c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x6e51c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x6e51c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x6e51c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x6e51c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x6e51c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x6e51cc` | **INT_ADD** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xffff, 2)` | Integer addition |
| 437 | `0x6e51cc` | **COPY** | `(unique, 0x100002d5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x6e51d9` | **COPY** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000027e, 4)` | Direct copy/assignment of a value |
| 439 | `0x6e51d9` | **COPY** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000282, 4)` | Direct copy/assignment of a value |
| 440 | `0x6e51d9` | **COPY** | `(ram, 0xbb4a70, 2)` | `(unique, 0x10000286, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x6e51e0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 442 | `0x6e51e0` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 443 | `0x6e51e0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 444 | `0x6e51e0` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |