# P-code Listing: `FUN_0148518c`

> **Function:** `FUN_0148518c` | **Entry:** `0x148518c` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01487dbc` | `0x1487dbc` | — | [method.md](../FUN_01487dbc_0x1487dbc/method.md) | No |
| `FUN_0148962c` | `0x148962c` | — | [method.md](../FUN_0148962c_0x148962c/method.md) | No |
| `_free` | `0x148de93` | — | [method.md](../free_0x148de93/method.md) | No |
| `FUN_0148966c` | `0x148966c` | — | [method.md](../FUN_0148966c_0x148966c/method.md) | No |
| `FUN_0148956c` | `0x148956c` | — | [method.md](../FUN_0148956c_0x148956c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1485195` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148519c` | **BRANCH** | `` | `(ram, 0x14851a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x14851a1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x14851a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x14851aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1487dbc, 8)` | Direct function call |
| | | | | | |
| 5 | `0x14851b2` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than-or-equal (<=) |
| 6 | `0x14851b2` | **CBRANCH** | `` | `(ram, 0x14851f0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14851bb` | **CALL** | `(unique, 0x10000058, 4)` | `(ram, 0x148962c, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 8 | `0x14851bb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x14851c0` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 10 | `0x14851c0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x14851c9` | **CALL** | `` | `(ram, 0x148de93, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 12 | `0x14851d8` | **CALL** | `(unique, 0x10000060, 4)` | `(ram, 0x148966c, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 13 | `0x14851d8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x14851dd` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 15 | `0x14851dd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x14851e6` | **CALL** | `` | `(ram, 0x148de93, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 17 | `0x14851f3` | **CALL** | `` | `(ram, 0x148956c, 8)` | Direct function call |
| | | | | | |
| 18 | `0x14851f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x14851fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |