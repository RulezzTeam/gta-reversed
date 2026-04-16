# P-code Listing: `FUN_007113b0`

> **Function:** `FUN_007113b0` | **Entry:** `0x7113b0` | **Total ops:** 588

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0049ea50` | `0x49ea50` | — | [method.md](../FUN_0049ea50_0x49ea50/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00710d50` | `0x710d50` | — | [method.md](../FUN_00710d50_0x710d50/method.md) | No |
| `FUN_00727350` | `0x727350` | — | [method.md](../FUN_00727350_0x727350/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7113b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 1 | `0x7113b8` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7113b8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7113b8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7113b8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7113b8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7113b8` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x7113c0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x7113c0` | **CBRANCH** | `` | `(ram, 0x7113d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7113c7` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(ram, 0xc1703c, 4), (const, 0x60, 4)` | Integer addition |
| 10 | `0x7113c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7113c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7113ca` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x7113ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7113ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7113ce` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1f, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 16 | `0x7113ce` | **CBRANCH** | `` | `(ram, 0x7113d6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7113d0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7113d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x7113d5` | **COPY** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4)` | Direct copy/assignment of a value |
| 20 | `0x7113d5` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 21 | `0x7113d5` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 22 | `0x7113d5` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 23 | `0x7113d5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7113e0` | **INT_ADD** | `(unique, 0x100003e0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 25 | `0x7113e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7113e0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x7113e0` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7113e0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7113e0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7113e0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7113e0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7113e0` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7113e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7113ec` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 35 | `0x7113ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x7113ec` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x15, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 37 | `0x7113ec` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7113ec` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7113ec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7113ec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7113ec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7113ec` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7113ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7113f9` | **INT_ADD** | `(unique, 0x100003e8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 45 | `0x7113f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7113f9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x7113f9` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7113f9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7113f9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7113f9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7113f9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7113f9` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7113f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x711406` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 55 | `0x711406` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x711406` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x711406` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x711406` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x711406` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x711406` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x711406` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x711406` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x711406` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x711412` | **INT_ADD** | `(unique, 0x100003f0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 65 | `0x711412` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x711412` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 67 | `0x711412` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x711412` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x711412` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x711412` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x711412` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x711412` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x711412` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x71141f` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 75 | `0x71141f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x71141f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 77 | `0x71141f` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x71141f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x71141f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x71141f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x71141f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x71141f` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x71141f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x71142c` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 85 | `0x71142c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x71142c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 87 | `0x71142c` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x71142c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x71142c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x71142c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x71142c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x71142c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x71142c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x711438` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 95 | `0x711438` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x711438` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 97 | `0x711438` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x711438` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x711438` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x711438` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x711438` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x711438` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x711438` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x711448` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 105 | `0x711448` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x711448` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1b, 4), (const, 0xfffffff...` | Indirect (virtual/computed) function call |
| 107 | `0x711448` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x711448` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x711448` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x711448` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x711448` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x711448` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x711448` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x711455` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 115 | `0x711455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x711455` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1c, 4), (const, 0xfffffff...` | Indirect (virtual/computed) function call |
| 117 | `0x711455` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x711455` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x711455` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x711455` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x711455` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x711455` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x711455` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x711461` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 125 | `0x711461` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x711461` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x19, 4), (const, 0x8, 4)` | Indirect (virtual/computed) function call |
| 127 | `0x711461` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x711461` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x711461` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x711461` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x711461` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x711461` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x711461` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x71146e` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 135 | `0x71146e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x71146e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x16, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 137 | `0x71146e` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x71146e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x71146e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x71146e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x71146e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x71146e` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x71146e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x71147b` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 145 | `0x71147b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x71147b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x17, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 147 | `0x71147b` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x71147b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x71147b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x71147b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x71147b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x71147b` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x71147b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x711487` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 155 | `0x711487` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x711487` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x18, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 157 | `0x711487` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x711487` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x711487` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x711487` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x711487` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x711487` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x711487` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x711494` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 165 | `0x711494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x711494` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1a, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 167 | `0x711494` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x711494` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x711494` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x711494` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x711494` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x711494` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x711494` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7114a1` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 175 | `0x7114a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x7114a1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 177 | `0x7114a1` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7114a1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7114a1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7114a1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7114a1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7114a1` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7114a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x7114b0` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 185 | `0x7114b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x7114b0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x17, 4), (const, 0x7, 4)` | Indirect (virtual/computed) function call |
| 187 | `0x7114b0` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7114b0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7114b0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7114b0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7114b0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7114b0` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7114b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x7114bd` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 195 | `0x7114bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x7114bd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 197 | `0x7114bd` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7114bd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7114bd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7114bd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7114bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7114bd` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7114bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7114d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 205 | `0x7114d2` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7114d2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7114d2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7114d2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7114d2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7114d2` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x7114d8` | **CALL** | `` | `(ram, 0x710d50, 8), (register, 0x0, 4)` | Direct function call |
| 212 | `0x7114d8` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7114d8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7114d8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7114d8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7114d8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7114d8` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x7114e7` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 219 | `0x7114e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x7114e7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x17, 4), (const, 0x8, 4)` | Indirect (virtual/computed) function call |
| 221 | `0x7114e7` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7114e7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7114e7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7114e7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7114e7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7114e7` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7114e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x7114f3` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 229 | `0x7114f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x7114f3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 231 | `0x7114f3` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7114f3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7114f3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7114f3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7114f3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7114f3` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7114f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x711508` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 239 | `0x711508` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x711508` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x711508` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x711508` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x711508` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x711508` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x71150e` | **CALL** | `` | `(ram, 0x710d50, 8), (register, 0x0, 4)` | Direct function call |
| 246 | `0x71150e` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x71150e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x71150e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x71150e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x71150e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x71150e` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x71151d` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 253 | `0x71151d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x71151d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 255 | `0x71151d` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x71151d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x71151d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x71151d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x71151d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x71151d` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x71151d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x71152a` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 263 | `0x71152a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x71152a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 265 | `0x71152a` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x71152a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x71152a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x71152a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x71152a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x71152a` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x71152a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x711536` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 273 | `0x711536` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x711536` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 275 | `0x711536` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x711536` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x711536` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x711536` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x711536` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x711536` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x711536` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x711543` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 283 | `0x711543` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x711543` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x15, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 285 | `0x711543` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x711543` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x711543` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x711543` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x711543` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x711543` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x711543` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x711550` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 293 | `0x711550` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x711550` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 295 | `0x711550` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x711550` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x711550` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x711550` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x711550` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x711550` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x711550` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x71155c` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 303 | `0x71155c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x71155c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 305 | `0x71155c` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x71155c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x71155c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x71155c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x71155c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x71155c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x71155c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x711569` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 313 | `0x711569` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x711569` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 315 | `0x711569` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x711569` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x711569` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x711569` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x711569` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x711569` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x711569` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x711576` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 323 | `0x711576` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x711576` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 325 | `0x711576` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x711576` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x711576` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x711576` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x711576` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x711576` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x711576` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x711585` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 333 | `0x711585` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x711585` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x15, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 335 | `0x711585` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x711585` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x711585` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x711585` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x711585` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x711585` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x711585` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x711592` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 343 | `0x711592` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x711592` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 345 | `0x711592` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x711592` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x711592` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x711592` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x711592` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x711592` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x711592` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x71159f` | **INT_ADD** | `(unique, 0x10000458, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 353 | `0x71159f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x71159f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 355 | `0x71159f` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x71159f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x71159f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x71159f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x71159f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x71159f` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x71159f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x7115ab` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 363 | `0x7115ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x7115ab` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 365 | `0x7115ab` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7115ab` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7115ab` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7115ab` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7115ab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7115ab` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7115ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x7115b8` | **INT_ADD** | `(unique, 0x10000460, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 373 | `0x7115b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x7115b8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 375 | `0x7115b8` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7115b8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7115b8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7115b8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7115b8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7115b8` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7115b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x7115c5` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 383 | `0x7115c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x7115c5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 385 | `0x7115c5` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7115c5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7115c5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7115c5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7115c5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7115c5` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7115c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x7115d1` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 393 | `0x7115d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x7115d1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 395 | `0x7115d1` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7115d1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7115d1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7115d1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7115d1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7115d1` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7115d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x7115de` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 403 | `0x7115de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x7115de` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 405 | `0x7115de` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7115de` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7115de` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7115de` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7115de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7115de` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7115de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x7115ee` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 413 | `0x7115ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x7115ee` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 415 | `0x7115ee` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7115ee` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7115ee` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7115ee` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7115ee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7115ee` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7115ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x7115fa` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 423 | `0x7115fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x7115fa` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x19, 4), (const, 0x4, 4)` | Indirect (virtual/computed) function call |
| 425 | `0x7115fa` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7115fa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7115fa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7115fa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7115fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7115fa` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7115fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x711607` | **INT_ADD** | `(unique, 0x10000478, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 433 | `0x711607` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x711607` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x16, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 435 | `0x711607` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x711607` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x711607` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x711607` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x711607` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x711607` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x711607` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x711614` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 443 | `0x711614` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x711614` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x17, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 445 | `0x711614` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x711614` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x711614` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x711614` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x711614` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x711614` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x711614` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x711620` | **INT_ADD** | `(unique, 0x10000480, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 453 | `0x711620` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x711620` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x18, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 455 | `0x711620` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x711620` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x711620` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x711620` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x711620` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x711620` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x711620` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000480, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x711623` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 463 | `0x711626` | **CALL** | `` | `(ram, 0x727350, 8)` | Direct function call |
| 464 | `0x711626` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x711626` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x711626` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x711626` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x711626` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x711626` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x711637` | **CALL** | `` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 471 | `0x711637` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x711637` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x711637` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x711637` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x711637` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x711637` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x71163c` | **INT2FLOAT** | `(unique, 0x100003c4, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 478 | `0x711642` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffeb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 479 | `0x71164d` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xb7c4e8, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 480 | `0x71165b` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100003d4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 481 | `0x71165b` | **INT_RIGHT** | `(unique, 0x100003d4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 482 | `0x71165f` | **INT2FLOAT** | `(unique, 0x100003c8, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 483 | `0x711666` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 484 | `0x71166f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x711677` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x71167f` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x10, 4)` | Direct function call |
| 487 | `0x71167f` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x71167f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x71167f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x71167f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x71167f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x71167f` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(register, 0x4, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x71167f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x71167f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003c8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x71167f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003c4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x71167f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 497 | `0x71168e` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 498 | `0x71168e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x71168e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x15, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 500 | `0x71168e` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x71168e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x71168e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x71168e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x71168e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x71168e` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x71168e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x71168e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x71168e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x71168e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x71168e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x71169a` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 512 | `0x71169a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x71169a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 514 | `0x71169a` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x71169a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x71169a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x71169a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x71169a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x71169a` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x71169a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x71169a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x71169a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x71169a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x71169a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x7116a7` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 526 | `0x7116a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 527 | `0x7116a7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 528 | `0x7116a7` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7116a7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7116a7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7116a7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7116a7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7116a7` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7116a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7116a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7116a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7116a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7116a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x7116b4` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 540 | `0x7116b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 541 | `0x7116b4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 542 | `0x7116b4` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7116b4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7116b4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7116b4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7116b4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7116b4` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7116b4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7116b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7116b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7116b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7116b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x7116c0` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 554 | `0x7116c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x7116c0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 556 | `0x7116c0` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7116c0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7116c0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7116c0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7116c0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7116c0` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7116c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7116c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7116c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7116c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7116c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x7116cd` | **INT_ADD** | `(unique, 0x10000498, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 568 | `0x7116cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x7116cd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 570 | `0x7116cd` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7116cd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7116cd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7116cd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7116cd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7116cd` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7116cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7116cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7116cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7116cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7116cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x7116d3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x7116d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 583 | `0x7116d8` | **COPY** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4)` | Direct copy/assignment of a value |
| 584 | `0x7116d8` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 585 | `0x7116d8` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 586 | `0x7116d8` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 587 | `0x7116d8` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |