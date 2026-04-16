# P-code Listing: `thunk_FUN_01565ec0`

> **Function:** `thunk_FUN_01565ec0` | **Entry:** `0x470840` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00464ff0` | `0x464ff0` | — | [method.md](../FUN_00464ff0_0x464ff0/method.md) | No |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1565ece` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464ff0, 8), (stack, 0x4, 4), (unique, 0x1000003f, 4)` | Direct function call |
| 1 | `0x1565ece` | **COPY** | `(unique, 0x1000003f, 4)` | `(const, 0x859e84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1565ed6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x1565ed8` | **CBRANCH** | `` | `(ram, 0x1565edf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1565edc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 5 | `0x1565edc` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1565ee3` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x1565ee6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 8 | `0x1565ee6` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 9 | `0x1565ee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 10 | `0x1565ee6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1565eea` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 12 | `0x1565eea` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1565eed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 14 | `0x1565ef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x1565ef2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x1565ef8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x1565efa` | **CALL** | `` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 18 | `0x1565f03` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1565f06` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |