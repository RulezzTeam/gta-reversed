# P-code Listing: `FUN_007819ca`

> **Function:** `FUN_007819ca` | **Entry:** `0x7819ca` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00825d74` | `0x825d74` | — | [method.md](../FUN_00825d74_0x825d74/method.md) | No |
| `?` | `(const, 0x2d, 4)` | — | — | No |
| `FUN_00781a10` | `0x781a10` | — | [method.md](../FUN_00781a10_0x781a10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7819cf` | **CALL** | `` | `(ram, 0x825d74, 8)` | Direct function call |
| | | | | | |
| 1 | `0x7819da` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7819db` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 3 | `0x7819db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004a, 4), (register, 0x...` | Store value to memory address |
| 4 | `0x7819db` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7819de` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 6 | `0x7819de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x7819de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7819e7` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 9 | `0x7819e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7819ea` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 11 | `0x7819ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x756e654...` | Store value to memory address |
| 12 | `0x7819ea` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7819eb` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 14 | `0x7819eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0x49656e...` | Store value to memory address |
| 15 | `0x7819eb` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7819ec` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 17 | `0x7819ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0x6c6574...` | Store value to memory address |
| 18 | `0x7819ec` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7819ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 20 | `0x7819ee` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 21 | `0x7819ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x7819ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7819f4` | **CALLOTHER** | `(unique, 0x10000066, 4)` | `(const, 0x2d, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 24 | `0x7819f4` | **LOAD** | `(register, 0x0, 4)` | `(const, 0x1a1, 4), (unique, 0x68f00, 4)` | Load value from memory address |
| 25 | `0x7819f4` | **LOAD** | `(register, 0xc, 4)` | `(const, 0x1a1, 4), (unique, 0x6b200, 4)` | Load value from memory address |
| 26 | `0x7819f4` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 27 | `0x7819f4` | **LOAD** | `(register, 0x4, 4)` | `(const, 0x1a1, 4), (unique, 0x6b600, 4)` | Load value from memory address |
| 28 | `0x7819f4` | **PTRADD** | `(unique, 0x6b200, 4)` | `(unique, 0x68f00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7819f4` | **PTRADD** | `(unique, 0x6b400, 4)` | `(unique, 0x68f00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7819f4` | **PTRADD** | `(unique, 0x6b600, 4)` | `(unique, 0x68f00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7819f4` | **CAST** | `(unique, 0x68f00, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7819f6` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 33 | `0x7819f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 34 | `0x7819f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7819f9` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(register, 0x14, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 36 | `0x7819f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 37 | `0x7819f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7819fc` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 39 | `0x7819fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 40 | `0x7819fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7819ff` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 42 | `0x7819ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 43 | `0x7819ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x781a02` | **CALL** | `` | `(ram, 0x781a10, 8)` | Direct function call |
| 45 | `0x781a02` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |