# P-code Listing: `FUN_004ea270`

> **Function:** `FUN_004ea270` | **Entry:** `0x4ea270` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e8e40` | `0x4e8e40` | — | [method.md](../FUN_004e8e40_0x4e8e40/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ea274` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4ea276` | **CBRANCH** | `` | `(ram, 0x4ea280, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4ea278` | **CALL** | `` | `(ram, 0x4e8e40, 8)` | Direct function call |
| | | | | | |
| 3 | `0x4ea27d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0x4ea283` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x4ea286` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x4ea286` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x4ea286` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000056, 4)` | Load value from memory address |
| 8 | `0x4ea286` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0x8c9010, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ea286` | **CAST** | `(unique, 0x10000056, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4ea28d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 11 | `0x4ea291` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0x4ea296` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 13 | `0x4ea296` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000042, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 14 | `0x4ea296` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005a, 4)` | Load value from memory address |
| 15 | `0x4ea296` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0x8c9010, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4ea296` | **CAST** | `(unique, 0x1000005a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4ea2a0` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4ea2a2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 19 | `0x4ea2a5` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x4ea2a8` | **COPY** | `(register, 0x8, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4ea2ad` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x6600, 4), (const, 0x15, 4)` | Signed integer less-than (<) |
| 22 | `0x4ea2ad` | **CBRANCH** | `` | `(ram, 0x4ea2b1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4ea2ad` | **COPY** | `(unique, 0x1000004e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4ea2af` | **COPY** | `(unique, 0x10000052, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4ea2b1` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4ea2b1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000004e, 4), (unique, 0x10000052, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x4ea2b6` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 28 | `0x4ea2b6` | **CBRANCH** | `` | `(ram, 0x4ea2c8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4ea2bb` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| 30 | `0x4ea2bb` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (unique, 0x1000004a, 4)` | Integer addition |
| 31 | `0x4ea2bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 32 | `0x4ea2bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 33 | `0x4ea2bb` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xb62b40, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x4ea2bb` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| 35 | `0x4ea2bb` | **CAST** | `(unique, 0x1000005e, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| 36 | `0x4ea2bb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4ea2c2` | **CBRANCH** | `` | `(ram, 0x4ea286, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4ea2c4` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 39 | `0x4ea2c6` | **BRANCH** | `` | `(ram, 0x4ea2a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x4ea2cb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |