# P-code Listing: `FUN_00593f10`

> **Function:** `FUN_00593f10` | **Entry:** `0x593f10` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005911e0` | `0x5911e0` | — | [method.md](../FUN_005911e0_0x5911e0/method.md) | No |
| `FUN_005934e0` | `0x5934e0` | — | [method.md](../FUN_005934e0_0x5934e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x593f11` | **INT2FLOAT** | `(unique, 0x10000012, 4)` | `(unique, 0x1000008f, 4)` | P-code operation |
| 1 | `0x593f11` | **CAST** | `(unique, 0x1000008f, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x593f19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x593f22` | **INT2FLOAT** | `(unique, 0x10000016, 4)` | `(stack, 0x14, 4)` | P-code operation |
| | | | | | |
| 4 | `0x593f2a` | **CBRANCH** | `` | `(ram, 0x593f4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x593f2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x593f2f` | **CBRANCH** | `` | `(ram, 0x593f4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x593f31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x593f34` | **CBRANCH** | `` | `(ram, 0x593f3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x593f36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x593f39` | **CBRANCH** | `` | `(ram, 0x593f59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x593f3f` | **FLOAT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000016, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x593f49` | **BRANCH** | `` | `(ram, 0x593f59, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x593f4f` | **FLOAT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x10000012, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x593f59` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x593f59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x593f59` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x10000016, 4), (unique, 0x1000002a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x593f59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000012, 4), (unique, 0x10000012, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x593f59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x593f62` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 20 | `0x593f62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x593f62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x593f73` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| | | | | | |
| 23 | `0x593f78` | **INT2FLOAT** | `(unique, 0x1000005e, 4)` | `(stack, 0x18, 4)` | P-code operation |
| | | | | | |
| 24 | `0x593f7f` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(unique, 0x1000005e, 4), (const, 0x42b40000, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x593f94` | **FLOAT_ADD** | `(unique, 0x1000006a, 4)` | `(stack, 0x10, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x593fa2` | **FLOAT_ADD** | `(unique, 0x1000007a, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x593fae` | **CALL** | `` | `(ram, 0x5934e0, 8), (const, 0x1, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 28 | `0x593fb5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |