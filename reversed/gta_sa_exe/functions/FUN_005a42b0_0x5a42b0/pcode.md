# P-code Listing: `FUN_005a42b0`

> **Function:** `FUN_005a42b0` | **Entry:** `0x5a42b0` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a42b3` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x0, 4), (const, 0x70, 4)` | Integer addition |
| 1 | `0x5a42b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5a42b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5a42bc` | **CALL** | `(unique, 0x100000e5, 10)` | `(ram, 0x558e40, 8), (const, 0x17, 4)` | Direct function call |
| 4 | `0x5a42bc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000e5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5a42c1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 6 | `0x5a42cc` | **FLOAT_SUB** | `(unique, 0x10000015, 4)` | `(unique, 0x17200, 4), (const, 0x43480000, 4)` | Floating-point subtraction |
| | | | | | |
| 7 | `0x5a42d6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 8 | `0x5a42e1` | **CBRANCH** | `` | `(ram, 0x5a42eb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5a42e3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5a42eb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000015, 4), (const, 0x0, 4)` | Floating-point less-than |
| 11 | `0x5a42eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x5a42f6` | **CBRANCH** | `` | `(ram, 0x5a4300, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5a42fa` | **COPY** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5a4300` | **MULTIEQUAL** | `(unique, 0x10000021, 4)` | `(unique, 0x10000015, 4), (unique, 0x1000002d, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5a4300` | **FLOAT_MULT** | `(unique, 0x10000025, 4)` | `(unique, 0x10000021, 4), (const, 0x3aa3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x5a4306` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 17 | `0x5a430c` | **FLOAT_MULT** | `(unique, 0x10000045, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x5a4312` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 19 | `0x5a4314` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x5a431e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 21 | `0x5a4321` | **CBRANCH** | `` | `(ram, 0x5a4329, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5a4323` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x3f80000...` | Store value to memory address |
| | | | | | |
| 23 | `0x5a4329` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x5a4333` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 25 | `0x5a4336` | **CBRANCH** | `` | `(ram, 0x5a433e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5a4338` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x3f80000...` | Store value to memory address |
| | | | | | |
| 27 | `0x5a433e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x5a4340` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 29 | `0x5a4340` | **FLOAT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x5a4342` | **FLOAT_SUB** | `(unique, 0x1000006d, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000069, 4)` | Floating-point subtraction |
| | | | | | |
| 31 | `0x5a4348` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000006...` | Store value to memory address |
| | | | | | |
| 32 | `0x5a434a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x5a434c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 34 | `0x5a434c` | **FLOAT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x5a4356` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000007d, 4)` | Floating-point less-than |
| | | | | | |
| 36 | `0x5a4359` | **CBRANCH** | `` | `(ram, 0x5a4375, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x5a435b` | **FLOAT_DIV** | `(unique, 0x10000081, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000007d, 4)` | Floating-point division |
| | | | | | |
| 38 | `0x5a4363` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 39 | `0x5a4363` | **FLOAT_MULT** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000081, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x5a4365` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 41 | `0x5a4367` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 42 | `0x5a4367` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x10000081, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x5a4369` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 44 | `0x5a436b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 45 | `0x5a4374` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 46 | `0x5a437a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |