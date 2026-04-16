# P-code Listing: `FUN_004e8380`

> **Function:** `FUN_004e8380` | **Entry:** `0x4e8380` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e8384` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4e8386` | **CBRANCH** | `` | `(ram, 0x4e83a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e8392` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x5f414546, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x4e839a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4e4f4e, 4)` | Store value to memory address |
| 4 | `0x4e839a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x4e839d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x4e83a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x4e83a2` | **CBRANCH** | `` | `(ram, 0x4e83bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4e83ae` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x5f414546, 4)` | Store value to memory address |
| | | | | | |
| 9 | `0x4e83b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x33504d, 4)` | Store value to memory address |
| 10 | `0x4e83b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x4e83b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x4e83c0` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x4e83c3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 14 | `0x4e83cb` | **CALL** | `` | `(ram, 0x821bb5, 8), (stack, 0x8, 4), (unique, 0x1000001d,...` | Direct function call |
| 15 | `0x4e83cb` | **COPY** | `(unique, 0x1000001d, 4)` | `(const, 0x85f3a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4e83d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |