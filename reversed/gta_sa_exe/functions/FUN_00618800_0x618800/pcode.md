# P-code Listing: `FUN_00618800`

> **Function:** `FUN_00618800` | **Entry:** `0x618800` | **Total ops:** 68

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| float | float | — |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x618808` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x618808` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x618808` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x61880b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x61880d` | **CBRANCH** | `` | `(ram, 0x618895, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x618813` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x618813` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x618813` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x618819` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xfffffff0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x61881b` | **CBRANCH** | `` | `(ram, 0x618895, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x61881f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 11 | `0x61881f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x61881f` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x618824` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x618826` | **CBRANCH** | `` | `(ram, 0x618895, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x61882a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 16 | `0x61882a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x61882a` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x61882f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x618831` | **CBRANCH** | `` | `(ram, 0x618895, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x618833` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x61883b` | **CBRANCH** | `` | `(ram, 0x61889e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x618841` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (const, 0x4479c000, 4)` | Floating-point less-than |
| | | | | | |
| 23 | `0x61884c` | **CBRANCH** | `` | `(ram, 0x61889e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x618853` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x618855` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 26 | `0x618855` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x618858` | **CBRANCH** | `` | `(ram, 0x61885f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x61885a` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x61885f` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 30 | `0x61885f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x61885f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x61885f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x618862` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x618864` | **CBRANCH** | `` | `(ram, 0x61886b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x618866` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 36 | `0x618869` | **BRANCH** | `` | `(ram, 0x61886e, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x61886b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 38 | `0x61886e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x618870` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x618875` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 41 | `0x618875` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x618875` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x61887f` | **CALL** | `(unique, 0x10000072, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 44 | `0x61887f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x61887f` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x61887f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000072, 10)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x618884` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 48 | `0x618888` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 49 | `0x618888` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x61888c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 51 | `0x618893` | **CBRANCH** | `` | `(ram, 0x61889e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x618895` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x618895` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x618895` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2), (ram, 0xb6f858, 2...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x618895` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x61889b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x61889b` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 58 | `0x61889b` | **COPY** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2)` | Direct copy/assignment of a value |
| 59 | `0x61889b` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 60 | `0x61889b` | **COPY** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2)` | Direct copy/assignment of a value |
| 61 | `0x61889b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 62 | `0x61889e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 63 | `0x61889e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x61889e` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2), (ram, 0xb6f858, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x6188a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x6188a4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 67 | `0x6188a4` | **COPY** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |