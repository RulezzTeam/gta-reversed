# P-code Listing: `FUN_0076dfd1`

> **Function:** `FUN_0076dfd1` | **Entry:** `0x76dfd1` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0076b567` | `0x76b567` | — | [method.md](../FUN_0076b567_0x76b567/method.md) | No |
| `FUN_0076b818` | `0x76b818` | — | [method.md](../FUN_0076b818_0x76b818/method.md) | No |
| `FUN_0076d37e` | `0x76d37e` | — | [method.md](../FUN_0076d37e_0x76d37e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76dfd6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x70, 4)` | Direct function call |
| | | | | | |
| 1 | `0x76dfdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x76dfde` | **CBRANCH** | `` | `(ram, 0x76dfe9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x76dfe2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76b567, 8)` | Direct function call |
| | | | | | |
| 4 | `0x76dfe7` | **BRANCH** | `` | `(ram, 0x76dfeb, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x76dfe9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x76dfeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x76dfeb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x76dfed` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 9 | `0x76dfed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 10 | `0x76dfed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x76dff0` | **CBRANCH** | `` | `(ram, 0x76dff9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x76dff2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x76dff7` | **BRANCH** | `` | `(ram, 0x76e02f, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x76dff9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 15 | `0x76e008` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76b818, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| | | | | | |
| 16 | `0x76e00d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 17 | `0x76e00f` | **CBRANCH** | `` | `(ram, 0x76e02f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x76e017` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76d37e, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 19 | `0x76e01c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 20 | `0x76e01e` | **CBRANCH** | `` | `(ram, 0x76e02f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x76e020` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 22 | `0x76e020` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x76e020` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x76e023` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 25 | `0x76e023` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x76e023` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x76e02a` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 28 | `0x76e02a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 29 | `0x76e02a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x76e02d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x76e02f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x76e030` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |