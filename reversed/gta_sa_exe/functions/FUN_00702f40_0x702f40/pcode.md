# P-code Listing: `FUN_00702f40`

> **Function:** `FUN_00702f40` | **Entry:** `0x702f40` | **Total ops:** 200

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007ee180` | `0x7ee180` | — | [method.md](../FUN_007ee180_0x7ee180/method.md) | No |
| `FUN_007fb060` | `0x7fb060` | — | [method.md](../FUN_007fb060_0x7fb060/method.md) | No |
| `FUN_007faf50` | `0x7faf50` | — | [method.md](../FUN_007faf50_0x7faf50/method.md) | No |
| `FUN_007fb110` | `0x7fb110` | — | [method.md](../FUN_007fb110_0x7fb110/method.md) | No |
| `thunk_FUN_00745210` | `0x619450` | — | [method.md](../thunk_FUN_00745210_0x619450/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00409aaa` | `0x700cc0` | — | [method.md](../thunk_FUN_00409aaa_0x700cc0/method.md) | No |
| `FUN_00700d70` | `0x700d70` | — | [method.md](../FUN_00700d70_0x700d70/method.md) | No |
| `FUN_00700ec0` | `0x700ec0` | — | [method.md](../FUN_00700ec0_0x700ec0/method.md) | No |
| `FUN_00700e00` | `0x700e00` | — | [method.md](../FUN_00700e00_0x700e00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x702f4e` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x702f4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x702f4e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x702f4e` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x702f4e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x702f4e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x702f4e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x702f4e` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x702f4e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x702f4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x702f58` | **CALL** | `` | `(ram, 0x7ee180, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 11 | `0x702f58` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x702f58` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x702f58` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x702f58` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x702f58` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x702f58` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x702f64` | **CALL** | `` | `(ram, 0x7fb060, 8), (ram, 0xc402d8, 4)` | Direct function call |
| 18 | `0x702f64` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x702f64` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x702f64` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x702f64` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x702f64` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x702f64` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x702f6e` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(ram, 0xc1703c, 4), (const, 0x60, 4)` | Integer addition |
| 25 | `0x702f6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x702f6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x702f76` | **CALL** | `` | `(ram, 0x7faf50, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 28 | `0x702f76` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x702f76` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x702f76` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x702f76` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x702f76` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x702f76` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x702f7b` | **CALL** | `` | `(ram, 0x7fb110, 8)` | Direct function call |
| 35 | `0x702f7b` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x702f7b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x702f7b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x702f7b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x702f7b` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x702f7b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x702f87` | **CALL** | `` | `(ram, 0x619450, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 42 | `0x702f87` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x702f87` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x702f87` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x702f87` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x702f87` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x702f87` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x702f92` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x702fa2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 50 | `0x702fa2` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x702fa2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x702fa2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x702fa2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x702fa2` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x702fa2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x702fab` | **INT_MULT** | `(unique, 0x1000014b, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0x702fb4` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (unique, 0x1000014b, 4)` | Signed integer division |
| | | | | | |
| 58 | `0x702fc1` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 59 | `0x702fc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x702fc1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 61 | `0x702fc1` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x702fc1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x702fc1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x702fc1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x702fc1` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x702fc1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x702fc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x702fce` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 69 | `0x702fce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x702fce` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 71 | `0x702fce` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x702fce` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x702fce` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x702fce` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x702fce` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x702fce` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x702fce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x702fdb` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 79 | `0x702fdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x702fdb` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 81 | `0x702fdb` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x702fdb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x702fdb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x702fdb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x702fdb` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x702fdb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x702fdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x702fe7` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 89 | `0x702fe7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x702fe7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 91 | `0x702fe7` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x702fe7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x702fe7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x702fe7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x702fe7` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x702fe7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x702fe7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x702ffc` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 99 | `0x702ffc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x702ffc` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (ram, 0xc402d8, 4)` | Indirect (virtual/computed) function call |
| 101 | `0x702ffc` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x702ffc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x702ffc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x702ffc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x702ffc` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x702ffc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x702ffc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x703008` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 109 | `0x703008` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x703008` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 111 | `0x703008` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x703008` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x703008` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x703008` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x703008` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x703008` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x703008` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x703015` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 119 | `0x703015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x703015` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 121 | `0x703015` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x703015` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x703015` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x703015` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x703015` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x703015` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x703015` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x703022` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 129 | `0x703022` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x703022` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 131 | `0x703022` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x703022` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x703022` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x703022` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x703022` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x703022` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x703022` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x703028` | **CALL** | `` | `(ram, 0x700cc0, 8)` | Direct function call |
| 139 | `0x703028` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x703028` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x703028` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x703028` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x703028` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x703028` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x70302d` | **CALL** | `` | `(ram, 0x700d70, 8)` | Direct function call |
| 146 | `0x70302d` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x70302d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x70302d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x70302d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x70302d` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x70302d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x703034` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 153 | `0x703034` | **CBRANCH** | `` | `(ram, 0x70308f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x703036` | **INT2FLOAT** | `(unique, 0x1000011b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 155 | `0x703043` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x703043` | **MULTIEQUAL** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (ram, 0x8d50fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x703043` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x703043` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x703043` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x703043` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x703043` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x703043` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x703048` | **INT2FLOAT** | `(unique, 0x10000154, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 164 | `0x703056` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000158, 4), (const, 0xff, 4)` | Bitwise AND |
| 165 | `0x703056` | **INT_RIGHT** | `(unique, 0x10000158, 4)` | `(ram, 0x8d50fc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 166 | `0x703063` | **INT_RIGHT** | `(unique, 0x1000014f, 4)` | `(ram, 0x8d50fc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 167 | `0x703063` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000014f, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 168 | `0x703070` | **INT2FLOAT** | `(unique, 0x1000013b, 4)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| | | | | | |
| 169 | `0x703079` | **CALL** | `` | `(ram, 0x700ec0, 8), (const, 0x0, 4), (unique, 0x1000013b,...` | Direct function call |
| 170 | `0x703079` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x703079` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x703079` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x703079` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x703079` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x703079` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x703082` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000014b, 4)` | Integer addition |
| | | | | | |
| 177 | `0x703087` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 178 | `0x703087` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x70308c` | **CBRANCH** | `` | `(ram, 0x703043, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x70308f` | **MULTIEQUAL** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (ram, 0x8d50fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x70308f` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x70308f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x70308f` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x70308f` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x70308f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x703094` | **CALL** | `` | `(ram, 0x700e00, 8)` | Direct function call |
| 187 | `0x703094` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 188 | `0x703094` | **INDIRECT** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x703094` | **COPY** | `(ram, 0x8d50fc, 4)` | `(ram, 0x8d50fc, 4)` | Direct copy/assignment of a value |
| 190 | `0x703094` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x703094` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 192 | `0x703094` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x703094` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 194 | `0x703094` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x703094` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 196 | `0x703094` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x703094` | **COPY** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| 198 | `0x703094` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x703094` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_SDIV** | Signed integer division |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |