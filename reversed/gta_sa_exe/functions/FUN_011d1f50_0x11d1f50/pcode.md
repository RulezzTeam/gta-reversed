# P-code Listing: `FUN_011d1f50`

> **Function:** `FUN_011d1f50` | **Entry:** `0x11d1f50` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115d182` | `0x115d182` | — | [method.md](../FUN_0115d182_0x115d182/method.md) | No |
| `FUN_0115d18c` | `0x115d18c` | — | [method.md](../FUN_0115d18c_0x115d18c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11d1f59` | **COPY** | `(ram, 0x1422af0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11d1f61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x11d1f6a` | **CALL** | `` | `(ram, 0x115d182, 8), (unique, 0x17200, 4)` | Direct function call |
| 3 | `0x11d1f6a` | **INDIRECT** | `(ram, 0x1422af0, 4)` | `(ram, 0x1422af0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x11d1f72` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11d1f79` | **BRANCH** | `` | `(ram, 0x11d1f84, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x11d1f7e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 7 | `0x11d1f84` | **MULTIEQUAL** | `(ram, 0x1422af0, 4)` | `(ram, 0x1422af0, 4), (ram, 0x1422af0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x11d1f84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x11d1f88` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 10 | `0x11d1f88` | **CBRANCH** | `` | `(ram, 0x11d1f9a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x11d1f8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d18c, 8)` | Direct function call |
| 12 | `0x11d1f8a` | **INDIRECT** | `(ram, 0x1422af0, 4)` | `(ram, 0x1422af0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x11d1f95` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x11d1f95` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 15 | `0x11d1f95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 16 | `0x11d1f95` | **INDIRECT** | `(ram, 0x1422af0, 4)` | `(ram, 0x1422af0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11d1f95` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x11d1f9d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x11d1f9d` | **COPY** | `(ram, 0x1422af0, 4)` | `(ram, 0x1422af0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |