# P-code Listing: `FUN_007f1010`

> **Function:** `FUN_007f1010` | **Entry:** `0x7f1010` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f1fd0` | `0x7f1fd0` | — | [method.md](../FUN_007f1fd0_0x7f1fd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f1024` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1 | `0x7f1028` | **CALL** | `` | `(ram, 0x7f1fd0, 8), (unique, 0x6600, 4), (stack, 0x8, 4),...` | Direct function call |
| 2 | `0x7f1028` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x7f102d` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 4 | `0x7f102d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7f102d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7f1038` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 7 | `0x7f1038` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7f1038` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7f103b` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 10 | `0x7f103b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7f103d` | **CBRANCH** | `` | `(ram, 0x7f1090, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7f1045` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 13 | `0x7f1045` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x7f1045` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7f104b` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x7f104b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 17 | `0x7f104b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7f104b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7f1054` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 20 | `0x7f1054` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x7f1054` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7f105a` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| | | | | | |
| 23 | `0x7f1060` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x7f1060` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 25 | `0x7f1060` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f1060` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7f1069` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 28 | `0x7f1069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x7f1069` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7f106f` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 31 | `0x7f106f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x7f106f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7f1075` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 34 | `0x7f1078` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x7f1078` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 36 | `0x7f1078` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f1078` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7f107b` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 39 | `0x7f107b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x7f107b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7f1087` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 42 | `0x7f108a` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 43 | `0x7f108a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 44 | `0x7f108a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f108a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7f1090` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 47 | `0x7f1090` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x7f1090` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7f1090` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7f1096` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise OR |
| | | | | | |
| 51 | `0x7f1098` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 52 | `0x7f1098` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 53 | `0x7f1098` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f1098` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7f109b` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 56 | `0x7f109b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x7f109b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7f109e` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 59 | `0x7f10a0` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 60 | `0x7f10a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 61 | `0x7f10a0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f10a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7f10a3` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x7f10a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x7f10a6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |