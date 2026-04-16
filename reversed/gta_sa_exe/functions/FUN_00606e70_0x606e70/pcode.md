# P-code Listing: `FUN_00606e70`

> **Function:** `FUN_00606e70` | **Entry:** `0x606e70` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006040d0` | `0x6040d0` | — | [method.md](../FUN_006040d0_0x6040d0/method.md) | No |
| `FUN_00606060` | `0x606060` | — | [method.md](../FUN_00606060_0x606060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606e74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x606e7d` | **CBRANCH** | `` | `(ram, 0x606e8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x606e7f` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 3 | `0x606e7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x606e7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x606e85` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 6 | `0x606e85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x606e85` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x606e8b` | **BRANCH** | `` | `(ram, 0x606e99, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x606e8d` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 10 | `0x606e8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x606e8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x606e93` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x17200, 4), (const, 0xb4, 4)` | Integer addition |
| 13 | `0x606e93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x606e93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x606e99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 16 | `0x606e99` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x606ea8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc034, 4)` | Integer addition |
| 18 | `0x606ea8` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 19 | `0x606ea8` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 20 | `0x606ea8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 21 | `0x606ea8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x606eb0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (const, 0xc8, 2)` | Store value to memory address |
| | | | | | |
| 23 | `0x606eb5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x2c, 4), (const, 0xffff, 2)` | Store value to memory address |
| | | | | | |
| 24 | `0x606ebb` | **CBRANCH** | `` | `(ram, 0x606ef0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x606ee5` | **CALL** | `` | `(ram, 0x6040d0, 8), (stack, 0xc, 4), (stack, 0x10, 4), (s...` | Direct function call |
| | | | | | |
| 26 | `0x606eed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x606ef0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x606ef3` | **CBRANCH** | `` | `(ram, 0x606f3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x606ef5` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(stack, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 30 | `0x606ef5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x606ef5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 32 | `0x606ef5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x606f1b` | **CBRANCH** | `` | `(ram, 0x606f2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x606f23` | **CALL** | `` | `(ram, 0x606060, 8), (unique, 0x17200, 4), (stack, 0xc, 4)...` | Direct function call |
| | | | | | |
| 35 | `0x606f2b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 36 | `0x606f34` | **CALL** | `` | `(ram, 0x606060, 8), (unique, 0x17200, 4), (stack, 0xc, 4)...` | Direct function call |
| | | | | | |
| 37 | `0x606f3c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 38 | `0x606f69` | **CALL** | `` | `(ram, 0x6040d0, 8), (stack, 0xc, 4), (stack, 0x10, 4), (s...` | Direct function call |
| | | | | | |
| 39 | `0x606f71` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |