# P-code Listing: `FUN_00cc36e0`

> **Function:** `FUN_00cc36e0` | **Entry:** `0xcc36e0` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc36e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0xcc36e8` | **CBRANCH** | `` | `(ram, 0xcc3707, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xcc36f8` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x10000064, 4), (unique, 0x...` | Direct function call |
| 3 | `0xcc36f8` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0x1390360, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0xcc36f8` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0x1536aec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0xcc3700` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1390360, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0xcc3705` | **BRANCH** | `` | `(ram, 0xcc3767, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0xcc3707` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0xcc370e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0xcc3714` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 10 | `0xcc3714` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 11 | `0xcc3714` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 12 | `0xcc3714` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0xcc3714` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0xcc3718` | **CBRANCH** | `` | `(ram, 0xcc3727, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0xcc3720` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0xcc3720` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 17 | `0xcc3720` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 18 | `0xcc3720` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 19 | `0xcc3720` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0xcc3720` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0xcc3725` | **CBRANCH** | `` | `(ram, 0xcc374c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0xcc372d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 23 | `0xcc372d` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 24 | `0xcc372d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0xcc372d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0xcc3730` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0xcc3733` | **CBRANCH** | `` | `(ram, 0xcc3741, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0xcc373b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0xcc373b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 30 | `0xcc373b` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 31 | `0xcc373b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 32 | `0xcc373b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0xcc373f` | **BRANCH** | `` | `(ram, 0xcc3767, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0xcc3744` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 35 | `0xcc374a` | **BRANCH** | `` | `(ram, 0xcc370e, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0xcc375a` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x10000068, 4), (unique, 0x...` | Direct function call |
| 37 | `0xcc375a` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0x1390360, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0xcc375a` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0x1536b04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0xcc3767` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0xcc3767` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1390360, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0xcc376a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0xcc376a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |