# P-code Listing: `FUN_0059bad0`

> **Function:** `FUN_0059bad0` | **Entry:** `0x59bad0` | **Total ops:** 43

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
| undefined1 | undefined1 | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59bae0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 1 | `0x59bae5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004e, 4), (register, 0x...` | Store value to memory address |
| 2 | `0x59bae5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x59bae5` | **CAST** | `(unique, 0x1000004e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x59baf1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 5 | `0x59baf6` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x10000052, 4), (const, 0xd, 4)` | Integer addition |
| 6 | `0x59baf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 7 | `0x59baf6` | **CAST** | `(unique, 0x10000052, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x59baf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x59bb02` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 10 | `0x59bb07` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000005a, 4), (const, 0xe, 4)` | Integer addition |
| 11 | `0x59bb07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 12 | `0x59bb07` | **CAST** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x59bb07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x59bb13` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 15 | `0x59bb18` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4), (const, 0xf, 4)` | Integer addition |
| 16 | `0x59bb18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 17 | `0x59bb18` | **CAST** | `(unique, 0x10000062, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x59bb18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x59bb24` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 20 | `0x59bb29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006a, 4), (register, 0x...` | Store value to memory address |
| 21 | `0x59bb29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x59bb29` | **CAST** | `(unique, 0x1000006a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x59bb35` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 24 | `0x59bb3a` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006e, 4), (const, 0x11, 4)` | Integer addition |
| 25 | `0x59bb3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 26 | `0x59bb3a` | **CAST** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 27 | `0x59bb3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x59bb3d` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 29 | `0x59bb3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x59bb3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x59bb40` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 32 | `0x59bb42` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 33 | `0x59bb42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x59bb42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x59bb45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 36 | `0x59bb45` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x59bb48` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 38 | `0x59bb48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x59bb48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x59bb4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 41 | `0x59bb4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x59bb50` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |