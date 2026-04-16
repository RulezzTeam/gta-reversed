# P-code Listing: `FUN_004e0c50`

> **Function:** `FUN_004e0c50` | **Entry:** `0x4e0c50` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e0970` | `0x4e0970` | — | [method.md](../FUN_004e0970_0x4e0970/method.md) | No |
| `FUN_004e09f0` | `0x4e09f0` | — | [method.md](../FUN_004e09f0_0x4e09f0/method.md) | No |
| `?` | `0x8580dc` | — | — | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `?` | `0x8580d4` | — | — | No |
| `?` | `0x8580d8` | — | — | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00747300` | `0x747300` | — | [method.md](../FUN_00747300_0x747300/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| FILE * | FILE | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| int | int | — |
| typedef LPSTR CHAR * | typedef LPSTR CHAR | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0c53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e0970, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4e0c58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x4e0c58` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x4e0c5a` | **CBRANCH** | `` | `(ram, 0x4e0c67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4e0c5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e09f0, 8)` | Direct function call |
| | | | | | |
| 5 | `0x4e0c63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x4e0c63` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 7 | `0x4e0c65` | **CBRANCH** | `` | `(ram, 0x4e0c6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4e0c67` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 9 | `0x4e0c67` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x4e0c6a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x4e0c6b` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x4e0c6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4e0c6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4e0c72` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x4e0c72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x4e0c72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4e0c76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580dc, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 18 | `0x4e0c7c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| | | | | | |
| 19 | `0x4e0c80` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 20 | `0x4e0c96` | **CALL** | `` | `(ram, 0x8580d4, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 21 | `0x4e0c96` | **COPY** | `(unique, 0x1000015b, 4)` | `(const, 0x85f1bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4e0c98` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 23 | `0x4e0c98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4e0c98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4e0ca3` | **CALL** | `` | `(ram, 0x8580d8, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 26 | `0x4e0cab` | **CALL** | `(unique, 0x1000016f, 4)` | `(ram, 0x538900, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 27 | `0x4e0cab` | **PTRSUB** | `(unique, 0x10000153, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x4e0cab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4e0cb5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000173, 4)` | Signed integer less-than (<) |
| 30 | `0x4e0cb5` | **CBRANCH** | `` | `(ram, 0x4e0cbd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4e0cb5` | **CAST** | `(unique, 0x10000173, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4e0cb7` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x4e0cb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x4e0cb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4e0cbb` | **BRANCH** | `` | `(ram, 0x4e0cf2, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x4e0cbd` | **CALL** | `(unique, 0x10000177, 4)` | `(ram, 0x747300, 8)` | Direct function call |
| 37 | `0x4e0cbd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4e0cc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x4e0cc4` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 40 | `0x4e0cc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 41 | `0x4e0cc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4e0cc7` | **CBRANCH** | `` | `(ram, 0x4e0d0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4e0ccb` | **CALL** | `` | `(ram, 0x8580d4, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 44 | `0x4e0cd3` | **CALL** | `` | `(ram, 0x8580d8, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 45 | `0x4e0cd3` | **COPY** | `(unique, 0x1000015f, 4)` | `(const, 0x85f1bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x4e0cd5` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 47 | `0x4e0cd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4e0cd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4e0cda` | **CALL** | `` | `(ram, 0x8580d8, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 50 | `0x4e0ce2` | **CALL** | `(unique, 0x10000183, 4)` | `(ram, 0x538900, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 51 | `0x4e0ce2` | **PTRSUB** | `(unique, 0x10000157, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x4e0ce2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4e0cec` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000187, 4)` | Signed integer less-than (<) |
| 54 | `0x4e0cec` | **CBRANCH** | `` | `(ram, 0x4e0d0e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4e0cec` | **CAST** | `(unique, 0x10000187, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4e0cee` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x4e0cee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 58 | `0x4e0cee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4e0cf2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x4e0cf3` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 61 | `0x4e0cfc` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 62 | `0x4e0cfc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 63 | `0x4e0d0f` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 64 | `0x4e0d0f` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |