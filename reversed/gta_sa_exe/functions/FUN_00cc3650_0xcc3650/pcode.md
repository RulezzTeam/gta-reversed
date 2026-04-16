# P-code Listing: `FUN_00cc3650`

> **Function:** `FUN_00cc3650` | **Entry:** `0xcc3650` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc3500` | `0xcc3500` | — | [method.md](../FUN_00cc3500_0xcc3500/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc3654` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0xcc3658` | **CBRANCH** | `` | `(ram, 0xcc3666, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xcc365a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0xcc365e` | **CBRANCH** | `` | `(ram, 0xcc3666, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xcc3664` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 5 | `0xcc3664` | **CBRANCH** | `` | `(ram, 0xcc366a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0xcc3666` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0xcc3668` | **BRANCH** | `` | `(ram, 0xcc36d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0xcc366a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0xcc3671` | **BRANCH** | `` | `(ram, 0xcc367c, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0xcc3676` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0xcc367c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0xcc3682` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 13 | `0xcc3682` | **CBRANCH** | `` | `(ram, 0xcc36c6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0xcc3687` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 15 | `0xcc3687` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0xcc368a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 17 | `0xcc368a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0xcc368d` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000003c, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 19 | `0xcc368d` | **CAST** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0xcc3694` | **CALL** | `(register, 0x0, 1)` | `(ram, 0xcc3500, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 21 | `0xcc36a2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Integer multiplication |
| 22 | `0xcc36a2` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 23 | `0xcc36a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 24 | `0xcc36a2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0xcc36a8` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 26 | `0xcc36a8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0xcc36ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0xcc36ae` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 29 | `0xcc36b2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0xcc3500, 8), (register, 0x4, 1)` | Direct function call |
| | | | | | |
| 30 | `0xcc36c0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0xcc36c0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Integer multiplication |
| 32 | `0xcc36c0` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 33 | `0xcc36c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 34 | `0xcc36c0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0xcc36cc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 36 | `0xcc36cc` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 37 | `0xcc36cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0xcc36cc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0xcc36d3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0xcc36d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |