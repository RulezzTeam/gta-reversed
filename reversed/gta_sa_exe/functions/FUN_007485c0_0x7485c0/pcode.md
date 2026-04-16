# P-code Listing: `FUN_007485c0`

> **Function:** `FUN_007485c0` | **Entry:** `0x7485c0` | **Total ops:** 166

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007477c0` | `0x7477c0` | — | [method.md](../FUN_007477c0_0x7477c0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00530b00` | `0x530b00` | — | [method.md](../FUN_00530b00_0x530b00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| undefined4[11] | undefined4[11 | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7485c4` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc92148, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7485cb` | **BRANCH** | `` | `(ram, 0x7485d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x7485d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x7485d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006f, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x7485d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7485d0` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7485d0` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7485d0` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7485d0` | **MULTIEQUAL** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (ram, 0xc92148, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7485d0` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7485d0` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7485d0` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7485d0` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7485d0` | **INDIRECT** | `(ram, 0xc92158, 1)` | `(ram, 0xc92158, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7485d0` | **MULTIEQUAL** | `(ram, 0xc92158, 1)` | `(ram, 0xc92158, 1), (ram, 0xc92158, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7485d0` | **INDIRECT** | `(ram, 0xc9215c, 4)` | `(ram, 0xc9215c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7485d0` | **MULTIEQUAL** | `(ram, 0xc9215c, 4)` | `(ram, 0xc9215c, 4), (ram, 0xc9215c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7485d0` | **INDIRECT** | `(ram, 0xc92160, 4)` | `(ram, 0xc92160, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7485d0` | **MULTIEQUAL** | `(ram, 0xc92160, 4)` | `(ram, 0xc92160, 4), (ram, 0xc92160, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7485d0` | **CAST** | `(unique, 0x1000006f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7485d3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x7485d3` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7485d3` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7485d3` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7485d3` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7485d3` | **INDIRECT** | `(ram, 0xc92158, 1)` | `(ram, 0xc92158, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7485d3` | **INDIRECT** | `(ram, 0xc9215c, 4)` | `(ram, 0xc9215c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7485d3` | **INDIRECT** | `(ram, 0xc92160, 4)` | `(ram, 0xc92160, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x7485d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7485d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x7485d5` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7485d5` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7485d5` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7485d5` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7485d5` | **INDIRECT** | `(ram, 0xc92158, 1)` | `(ram, 0xc92158, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7485d5` | **INDIRECT** | `(ram, 0xc9215c, 4)` | `(ram, 0xc9215c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7485d5` | **INDIRECT** | `(ram, 0xc92160, 4)` | `(ram, 0xc92160, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x7485d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7485d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x7485d8` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7485d8` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7485d8` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7485d8` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7485d8` | **INDIRECT** | `(ram, 0xc92158, 1)` | `(ram, 0xc92158, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7485d8` | **INDIRECT** | `(ram, 0xc9215c, 4)` | `(ram, 0xc9215c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7485d8` | **INDIRECT** | `(ram, 0xc92160, 4)` | `(ram, 0xc92160, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x7485db` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7485e3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000073, 4), (const, 0xc92168, 4)` | Signed integer less-than (<) |
| 48 | `0x7485e3` | **CBRANCH** | `` | `(ram, 0x7485d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7485e3` | **CAST** | `(unique, 0x10000073, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7485e5` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x7485ea, 4)` | Direct copy/assignment of a value |
| 51 | `0x7485e5` | **CALL** | `` | `(ram, 0x7477c0, 8)` | Direct function call |
| 52 | `0x7485e5` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7485e5` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7485e5` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7485e5` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7485e5` | **INDIRECT** | `(ram, 0xc92158, 1)` | `(ram, 0xc92158, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7485e5` | **INDIRECT** | `(ram, 0xc9215c, 4)` | `(ram, 0xc9215c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7485e5` | **INDIRECT** | `(ram, 0xc92160, 4)` | `(ram, 0xc92160, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7485e5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7485e5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x7485ef` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(ram, 0xc17054, 4), (const, 0x20, 4)` | Integer addition |
| 62 | `0x7485ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x7485ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x7485ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7485f2` | **CBRANCH** | `` | `(ram, 0x748664, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7485f4` | **COPY** | `(ram, 0xc92148, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7485fb` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x748603` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(ram, 0xc17054, 4), (const, 0x20, 4)` | Integer addition |
| 69 | `0x748603` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x748603` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x748606` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x748608` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x74860e` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 74 | `0x74860e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x74860e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 76 | `0x74860e` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x74860e` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x74860e` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x74860e` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x74860e` | **INDIRECT** | `(ram, 0xc92158, 1)` | `(ram, 0xc92158, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x74860e` | **INDIRECT** | `(ram, 0xc9215c, 4)` | `(ram, 0xc9215c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x74860e` | **INDIRECT** | `(ram, 0xc92160, 4)` | `(ram, 0xc92160, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x74860e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x7600, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x74860e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x74860e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x748616` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x74861b` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x74862f` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x748633` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(ram, 0xc17054, 4), (const, 0x20, 4)` | Integer addition |
| 90 | `0x748633` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x748633` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x748636` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x74863b` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 94 | `0x74863b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x74863b` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x18,...` | Indirect (virtual/computed) function call |
| 96 | `0x74863b` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x74863b` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x74863b` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x74863b` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x74863b` | **INDIRECT** | `(ram, 0xc92158, 1)` | `(ram, 0xc92158, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x74863b` | **INDIRECT** | `(ram, 0xc9215c, 4)` | `(ram, 0xc9215c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x74863b` | **INDIRECT** | `(ram, 0xc92160, 4)` | `(ram, 0xc92160, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x74863b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x74863b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x74863b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x748642` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 107 | `0x74864b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 108 | `0x74864e` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x74865a` | **CALL** | `` | `(ram, 0x530b00, 8)` | Direct function call |
| 110 | `0x74865a` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x74865a` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x74865a` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(register, 0x4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x74865a` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(register, 0x0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x74865a` | **INDIRECT** | `(ram, 0xc92158, 1)` | `(ram, 0xc92158, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x74865a` | **INDIRECT** | `(ram, 0xc9215c, 4)` | `(ram, 0xc9215c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x74865a` | **INDIRECT** | `(ram, 0xc92160, 4)` | `(ram, 0xc92160, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x74865a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x74865a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x748664` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(ram, 0xc17054, 4), (const, 0x24, 4)` | Integer addition |
| 120 | `0x748664` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x748664` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x748664` | **MULTIEQUAL** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (ram, 0xc92148, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x748664` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x748664` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x748664` | **MULTIEQUAL** | `(ram, 0xc92158, 1)` | `(ram, 0xc92158, 1), (ram, 0xc92158, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x748664` | **MULTIEQUAL** | `(ram, 0xc9215c, 4)` | `(ram, 0xc9215c, 4), (ram, 0xc9215c, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x748664` | **MULTIEQUAL** | `(ram, 0xc92160, 4)` | `(ram, 0xc92160, 4), (ram, 0xc92160, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x748664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x748664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x748664` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x748667` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x74866a` | **CBRANCH** | `` | `(ram, 0x748695, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x74866c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x748673` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x748676` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 136 | `0x748676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x748676` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 138 | `0x748676` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x748676` | **INDIRECT** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x748676` | **INDIRECT** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x748676` | **INDIRECT** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x748676` | **INDIRECT** | `(ram, 0xc92158, 1)` | `(ram, 0xc92158, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x748676` | **INDIRECT** | `(ram, 0xc9215c, 4)` | `(ram, 0xc9215c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x748676` | **INDIRECT** | `(ram, 0xc92160, 4)` | `(ram, 0xc92160, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x748676` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x748676` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x748676` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x74867d` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 149 | `0x748680` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 150 | `0x74868e` | **COPY** | `(ram, 0xc92158, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x748695` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x748695` | **MULTIEQUAL** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1), (ram, 0xc92148, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x748695` | **MULTIEQUAL** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4), (ram, 0xc9214c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x748695` | **MULTIEQUAL** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4), (ram, 0xc92150, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x748695` | **MULTIEQUAL** | `(ram, 0xc92158, 1)` | `(ram, 0xc92158, 1), (ram, 0xc92158, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x748695` | **MULTIEQUAL** | `(ram, 0xc9215c, 4)` | `(ram, 0xc9215c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x748695` | **MULTIEQUAL** | `(ram, 0xc92160, 4)` | `(ram, 0xc92160, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x748698` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 159 | `0x748698` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 160 | `0x748698` | **COPY** | `(ram, 0xc92148, 1)` | `(ram, 0xc92148, 1)` | Direct copy/assignment of a value |
| 161 | `0x748698` | **COPY** | `(ram, 0xc9214c, 4)` | `(ram, 0xc9214c, 4)` | Direct copy/assignment of a value |
| 162 | `0x748698` | **COPY** | `(ram, 0xc92150, 4)` | `(ram, 0xc92150, 4)` | Direct copy/assignment of a value |
| 163 | `0x748698` | **COPY** | `(ram, 0xc92158, 1)` | `(ram, 0xc92158, 1)` | Direct copy/assignment of a value |
| 164 | `0x748698` | **COPY** | `(ram, 0xc9215c, 4)` | `(ram, 0xc9215c, 4)` | Direct copy/assignment of a value |
| 165 | `0x748698` | **COPY** | `(ram, 0xc92160, 4)` | `(ram, 0xc92160, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |