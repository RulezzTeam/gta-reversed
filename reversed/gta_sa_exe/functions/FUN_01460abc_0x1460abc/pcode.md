# P-code Listing: `FUN_01460abc`

> **Function:** `FUN_01460abc` | **Entry:** `0x1460abc` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xe280d08a, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1460ac5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1460acc` | **BRANCH** | `` | `(ram, 0x1460ad7, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x1460ad1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x1460ad7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x1460adb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 5 | `0x1460adb` | **CBRANCH** | `` | `(ram, 0x1460b13, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1460ae3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x1460ae3` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 8 | `0x1460ae3` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 9 | `0x1460ae3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 10 | `0x1460ae3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x1460ae3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1460ae8` | **CBRANCH** | `` | `(ram, 0x1460b11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1460aed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x1460af0` | **CBRANCH** | `` | `(ram, 0x1460b11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1460af8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x1460af8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 17 | `0x1460af8` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 18 | `0x1460af8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 19 | `0x1460af8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x1460afd` | **CALLIND** | `` | `(const, 0xe280d08a, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 21 | `0x1460b09` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x1460b09` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 23 | `0x1460b09` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 24 | `0x1460b09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x1460b09` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x1460b16` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |