# P-code Listing: `FUN_005a5bc0`

> **Function:** `FUN_005a5bc0` | **Entry:** `0x5a5bc0` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005619d0` | `0x5619d0` | — | [method.md](../FUN_005619d0_0x5619d0/method.md) | No |
| `FUN_007fb2d0` | `0x7fb2d0` | — | [method.md](../FUN_007fb2d0_0x7fb2d0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007faec0` | `0x7faec0` | — | [method.md](../FUN_007faec0_0x7faec0/method.md) | No |
| `FUN_00561a00` | `0x561a00` | — | [method.md](../FUN_00561a00_0x561a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a5bd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5a5bd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x5a5bd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x5a5bdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x20, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x5a5bef` | **CALL** | `` | `(ram, 0x5619d0, 8)` | Direct function call |
| | | | | | |
| 5 | `0x5a5bf9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb2d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 6 | `0x5a5c05` | **CALL** | `` | `(ram, 0x7fb2d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 7 | `0x5a5c13` | **CALL** | `(unique, 0x1000013a, 4)` | `(ram, 0x7fb2d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 8 | `0x5a5c13` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5a5c23` | **CALL** | `` | `(ram, 0x7fb2d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 10 | `0x5a5c2a` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 11 | `0x5a5c2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5a5c2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5a5c2d` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 14 | `0x5a5c2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5a5c2d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 16 | `0x5a5c2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5a5c36` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5a5c3e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 19 | `0x5a5c3e` | **CBRANCH** | `` | `(ram, 0x5a5e70, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5a5c52` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 21 | `0x5a5c61` | **BRANCH** | `` | `(ram, 0x5a5c70, 1)` | Unconditional jump to target address |
| 22 | `0x5a5c61` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5a5c70` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000136, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5a5c70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5a5c70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x5a5cd7` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 27 | `0x5a5d2c` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 28 | `0x5a5d89` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 29 | `0x5a5dd6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 30 | `0x5a5e03` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 31 | `0x5a5e30` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 32 | `0x5a5e3d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 33 | `0x5a5e43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5a5e43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 35 | `0x5a5e4a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000131, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5a5e4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 37 | `0x5a5e4a` | **INT_SUB** | `(unique, 0x10000131, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 38 | `0x5a5e4d` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 39 | `0x5a5e4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5a5e4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5a5e50` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 42 | `0x5a5e50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5a5e50` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 44 | `0x5a5e50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5a5e58` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5a5e5b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 47 | `0x5a5e61` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 48 | `0x5a5e68` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 49 | `0x5a5e68` | **CBRANCH** | `` | `(ram, 0x5a5c63, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5a5e71` | **CALL** | `` | `(ram, 0x7faec0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 51 | `0x5a5e7b` | **CALL** | `` | `(ram, 0x7faec0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 52 | `0x5a5e85` | **CALL** | `` | `(ram, 0x7faec0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 53 | `0x5a5e8f` | **CALL** | `` | `(ram, 0x7faec0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 54 | `0x5a5e9e` | **CALL** | `` | `(ram, 0x561a00, 8)` | Direct function call |
| 55 | `0x5a5e9e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |