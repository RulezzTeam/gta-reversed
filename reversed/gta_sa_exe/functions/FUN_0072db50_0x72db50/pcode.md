# P-code Listing: `FUN_0072db50`

> **Function:** `FUN_0072db50` | **Entry:** `0x72db50` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72db50` | **COPY** | `(unique, 0x10000084, 4)` | `(ram, 0xc87ac0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x72db6a` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xc87ac0, 4), (const, 0x12, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x72db6c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 3 | `0x72db6c` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x72db71` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000058, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 5 | `0x72db71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000088, 4), (register, 0x...` | Store value to memory address |
| 6 | `0x72db71` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x72db71` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0xc81c80, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x72db71` | **CAST** | `(unique, 0x10000088, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x72db83` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 10 | `0x72db83` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x72db8e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005c, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 12 | `0x72db8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4), (register, 0x...` | Store value to memory address |
| 13 | `0x72db8e` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x72db8e` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0xc81c82, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x72db8e` | **CAST** | `(unique, 0x1000008c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x72db95` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 17 | `0x72db95` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x72dba0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000060, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 19 | `0x72dba0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000090, 4), (register, 0x...` | Store value to memory address |
| 20 | `0x72dba0` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x72dba0` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0xc81c84, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x72dba0` | **CAST** | `(unique, 0x10000090, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x72dba7` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 24 | `0x72dba7` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x72dbb0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000064, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 26 | `0x72dbb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000094, 4), (register, 0x...` | Store value to memory address |
| 27 | `0x72dbb0` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x72dbb0` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0xc81c86, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x72dbb0` | **CAST** | `(unique, 0x10000094, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x72dbb7` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 31 | `0x72dbb7` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x72dbc2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000070, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 33 | `0x72dbc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000098, 4), (register, 0x...` | Store value to memory address |
| 34 | `0x72dbc2` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x72dbc2` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xc81c8c, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x72dbc2` | **CAST** | `(unique, 0x10000098, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x72dbc9` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 38 | `0x72dbc9` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x72dbd4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 40 | `0x72dbd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4), (register, 0x...` | Store value to memory address |
| 41 | `0x72dbd4` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x72dbd4` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0xc81c88, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x72dbd4` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x72dbdb` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 45 | `0x72dbdb` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x72dbe4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006c, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 47 | `0x72dbe4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a0, 4), (register, 0x...` | Store value to memory address |
| 48 | `0x72dbe4` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x72dbe4` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0xc81c8a, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x72dbe4` | **CAST** | `(unique, 0x100000a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x72dbeb` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 52 | `0x72dbeb` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x72dbf0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000074, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 54 | `0x72dbf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a4, 4), (register, 0x...` | Store value to memory address |
| 55 | `0x72dbf0` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0xc81c8e, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x72dbf0` | **CAST** | `(unique, 0x100000a4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x72dbfc` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000084, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x72dc04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x20, 2)` | Store value to memory address |
| 59 | `0x72dc04` | **INDIRECT** | `(ram, 0xc87ac0, 4)` | `(register, 0x1c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x72dc04` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0xc81c90, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x72dc04` | **INT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000084, 4), (const, 0x9, 4)` | Integer multiplication |
| 62 | `0x72dc04` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000007c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x72dc0d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x72dc0d` | **COPY** | `(ram, 0xc87ac0, 4)` | `(ram, 0xc87ac0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |