# P-code Listing: `FUN_00705d20`

> **Function:** `FUN_00705d20` | **Entry:** `0x705d20` | **Total ops:** 319

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ee190` | `0x7ee190` | — | [method.md](../FUN_007ee190_0x7ee190/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00734ec0` | `0x734ec0` | — | [method.md](../FUN_00734ec0_0x734ec0/method.md) | No |
| `FUN_007ee180` | `0x7ee180` | — | [method.md](../FUN_007ee180_0x7ee180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x705d23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x705d25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x705d2b` | **CBRANCH** | `` | `(ram, 0x705d31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x705d30` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x705d30` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x705d30` | **COPY** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4)` | Direct copy/assignment of a value |
| 6 | `0x705d30` | **COPY** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4)` | Direct copy/assignment of a value |
| 7 | `0x705d30` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x705d31` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 9 | `0x705d31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x705d31` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x705d3d` | **FLOAT_DIV** | `(unique, 0x1000004e, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 12 | `0x705d45` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 13 | `0x705d45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x705d45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x705d48` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 16 | `0x705d48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x705d48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x705d4c` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 19 | `0x705d4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x705d4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x705d5a` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 22 | `0x705d5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x705d5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x705d61` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 25 | `0x705d61` | **CBRANCH** | `` | `(ram, 0x705d6c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x705d65` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x705d6b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 28 | `0x705d6b` | **COPY** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4)` | Direct copy/assignment of a value |
| 29 | `0x705d6b` | **COPY** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4)` | Direct copy/assignment of a value |
| 30 | `0x705d6b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x705d6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee190, 8), (unique, 0x17200, 4)` | Direct function call |
| 32 | `0x705d6d` | **INDIRECT** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x705d6d` | **INDIRECT** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x705d6d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x705d6d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x705d6d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x705d6d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x705d6d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x705d6d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x705d6d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x705d6d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x705d6d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x705d6d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x705d6d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x705d75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x705d77` | **CBRANCH** | `` | `(ram, 0x705edd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x705d88` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 48 | `0x705d88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x705d88` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 50 | `0x705d88` | **INDIRECT** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x705d88` | **INDIRECT** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x705d88` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x705d88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x705d88` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x705d88` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x705d88` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x705d88` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x705d88` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x705d88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x705d88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x705d88` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x705d88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x705d88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x705d94` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 65 | `0x705d94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x705d94` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 67 | `0x705d94` | **INDIRECT** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x705d94` | **INDIRECT** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x705d94` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x705d94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x705d94` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x705d94` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x705d94` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x705d94` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x705d94` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x705d94` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x705d94` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x705d94` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x705d94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x705d94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x705da1` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 82 | `0x705da1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x705da1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 84 | `0x705da1` | **INDIRECT** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x705da1` | **INDIRECT** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x705da1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x705da1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x705da1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x705da1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x705da1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x705da1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x705da1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x705da1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x705da1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x705da1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x705da1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x705da1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x705dae` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 99 | `0x705dae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x705dae` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 101 | `0x705dae` | **INDIRECT** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x705dae` | **INDIRECT** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x705dae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x705dae` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x705dae` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x705dae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x705dae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x705dae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x705dae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x705dae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x705dae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x705dae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x705dae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x705dae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x705dba` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 116 | `0x705dba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x705dba` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0xa, 4)` | Indirect (virtual/computed) function call |
| 118 | `0x705dba` | **INDIRECT** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x705dba` | **INDIRECT** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x705dba` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x705dba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x705dba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x705dba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x705dba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x705dba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x705dba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x705dba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x705dba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x705dba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x705dba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x705dba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x705dc7` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 133 | `0x705dc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x705dc7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 135 | `0x705dc7` | **INDIRECT** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x705dc7` | **INDIRECT** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x705dc7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x705dc7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x705dc7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x705dc7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x705dc7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x705dc7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x705dc7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x705dc7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x705dc7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x705dc7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x705dc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x705dc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x705de9` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x705dfb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 151 | `0x705dfb` | **CBRANCH** | `` | `(ram, 0x705e9a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x705e01` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 153 | `0x705e06` | **INT2FLOAT** | `(unique, 0x100000d2, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 154 | `0x705e10` | **MULTIEQUAL** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (ram, 0x8d5218, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x705e10` | **MULTIEQUAL** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (ram, 0x8d521c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x705e10` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x705e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x705e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x705e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x705e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x705e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x705e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x705e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x705e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x705e10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x705e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x705e10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x705e14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 169 | `0x705e14` | **INDIRECT** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x705e14` | **INDIRECT** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x705e14` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x705e14` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x705e14` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x705e14` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x705e14` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x705e14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x705e14` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x705e14` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x705e14` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x705e14` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x705e14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x705e19` | **INT2FLOAT** | `(unique, 0x100000da, 4)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| | | | | | |
| 183 | `0x705e33` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 184 | `0x705e36` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 185 | `0x705e38` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 186 | `0x705e3b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 187 | `0x705e3d` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 188 | `0x705e40` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 189 | `0x705e62` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x705e69` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x705e79` | **CALL** | `` | `(ram, 0x734ec0, 8), (unique, 0x7600, 4), (const, 0x2, 4),...` | Direct function call |
| 192 | `0x705e79` | **INDIRECT** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x705e79` | **INDIRECT** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x705e79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x705e79` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x705e79` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000da, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x705e79` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000146, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x705e79` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000014a, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x705e79` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x705e79` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000014e, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x705e79` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000152, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x705e79` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000156, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x705e79` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000015a, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x705e79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000015e, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x705e79` | **COPY** | `(unique, 0x10000146, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 206 | `0x705e79` | **COPY** | `(unique, 0x1000014a, 4)` | `(unique, 0x1000004e, 4)` | Direct copy/assignment of a value |
| 207 | `0x705e79` | **COPY** | `(unique, 0x1000014e, 4)` | `(unique, 0x100000d2, 4)` | Direct copy/assignment of a value |
| 208 | `0x705e79` | **COPY** | `(unique, 0x10000152, 4)` | `(unique, 0x100000da, 4)` | Direct copy/assignment of a value |
| 209 | `0x705e79` | **COPY** | `(unique, 0x10000156, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 210 | `0x705e79` | **COPY** | `(unique, 0x1000015a, 4)` | `(unique, 0x1000004e, 4)` | Direct copy/assignment of a value |
| 211 | `0x705e79` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x705e89` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 213 | `0x705e94` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 214 | `0x705e94` | **CBRANCH** | `` | `(ram, 0x705e10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x705e9a` | **MULTIEQUAL** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (ram, 0x8d5218, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x705e9a` | **MULTIEQUAL** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (ram, 0x8d521c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x705e9a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x705e9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x705e9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x705e9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x705e9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x705e9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x705e9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x705e9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x705e9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x705e9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x705e9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x705ea4` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 229 | `0x705ea4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x705ea4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 231 | `0x705ea4` | **INDIRECT** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x705ea4` | **INDIRECT** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x705ea4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x705ea4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x705ea4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x705ea4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x705ea4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x705ea4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x705ea4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x705ea4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x705ea4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x705ea4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x705ea4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x705ea4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x705eb0` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 246 | `0x705eb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x705eb0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 248 | `0x705eb0` | **INDIRECT** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x705eb0` | **INDIRECT** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x705eb0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x705eb0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x705eb0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x705eb0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x705eb0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x705eb0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x705eb0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x705eb0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x705eb0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x705eb0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x705eb0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x705eb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x705ebd` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 263 | `0x705ebd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x705ebd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 265 | `0x705ebd` | **INDIRECT** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x705ebd` | **INDIRECT** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x705ebd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x705ebd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x705ebd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x705ebd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x705ebd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x705ebd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x705ebd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x705ebd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x705ebd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x705ebd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x705ebd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x705ebd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x705eca` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 280 | `0x705eca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x705eca` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 282 | `0x705eca` | **INDIRECT** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x705eca` | **INDIRECT** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x705eca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x705eca` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x705eca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x705eca` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x705eca` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x705eca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x705eca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x705eca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x705eca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x705eca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x705eca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x705eca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x705ed1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 297 | `0x705ed4` | **CALL** | `` | `(ram, 0x7ee180, 8), (unique, 0x17200, 4)` | Direct function call |
| 298 | `0x705ed4` | **INDIRECT** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x705ed4` | **INDIRECT** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x705ed4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x705ed4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x705ed4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x705ed4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x705ed4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x705ed4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x705ed4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x705ed4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x705ed4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x705ed4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x705ed4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x705edd` | **MULTIEQUAL** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4), (ram, 0x8d5218, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x705edd` | **MULTIEQUAL** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4), (ram, 0x8d521c, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x705edd` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x705ede` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x705ee5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 316 | `0x705ee5` | **COPY** | `(ram, 0x8d5218, 4)` | `(ram, 0x8d5218, 4)` | Direct copy/assignment of a value |
| 317 | `0x705ee5` | **COPY** | `(ram, 0x8d521c, 4)` | `(ram, 0x8d521c, 4)` | Direct copy/assignment of a value |
| 318 | `0x705ee5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_DIV** | Floating-point division |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |