# P-code Listing: `FUN_005a59c0`

> **Function:** `FUN_005a59c0` | **Entry:** `0x5a59c0` | **Total ops:** 56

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
| int * | int | — |
| undefined4 * | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a59d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5a59d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x5a59d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x5a59e1` | **CALL** | `` | `(ram, 0x5619d0, 8)` | Direct function call |
| | | | | | |
| 4 | `0x5a59eb` | **CALL** | `` | `(ram, 0x7fb2d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 5 | `0x5a59f7` | **CALL** | `` | `(ram, 0x7fb2d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 6 | `0x5a5a09` | **CALL** | `(unique, 0x100000cd, 4)` | `(ram, 0x7fb2d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 7 | `0x5a5a09` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5a5a10` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 9 | `0x5a5a10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5a5a10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5a5a13` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x5a5a13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5a5a13` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 14 | `0x5a5a13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5a5a1c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5a5a24` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x5a5a24` | **CBRANCH** | `` | `(ram, 0x5a5b93, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5a5a40` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5a5a40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x5a5a89` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 21 | `0x5a5a95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x5a5a97` | **CBRANCH** | `` | `(ram, 0x5a5aaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5a5aaa` | **COPY** | `(unique, 0x100000cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5a5aaf` | **MULTIEQUAL** | `(unique, 0x100000cb, 1)` | `(unique, 0x100000cc, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x5a5ae8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 26 | `0x5a5af4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x5a5af6` | **CBRANCH** | `` | `(ram, 0x5a5b05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5a5b05` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5a5b07` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x5a5b40` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 31 | `0x5a5b4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x5a5b4e` | **CBRANCH** | `` | `(ram, 0x5a5b58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5a5b58` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5a5b5a` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x5a5b5e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 36 | `0x5a5b64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5a5b64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 38 | `0x5a5b6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5a5b6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 40 | `0x5a5b6e` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 41 | `0x5a5b6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5a5b6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5a5b71` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 44 | `0x5a5b71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5a5b71` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 46 | `0x5a5b71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5a5b7b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x5a5b7e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x5a5b89` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 50 | `0x5a5b89` | **CBRANCH** | `` | `(ram, 0x5a5a40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5a5b94` | **CALL** | `` | `(ram, 0x7faec0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 52 | `0x5a5b9a` | **CALL** | `` | `(ram, 0x7faec0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 53 | `0x5a5ba4` | **CALL** | `` | `(ram, 0x7faec0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 54 | `0x5a5bb3` | **CALL** | `` | `(ram, 0x561a00, 8)` | Direct function call |
| 55 | `0x5a5bb3` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |