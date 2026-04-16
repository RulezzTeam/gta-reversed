# P-code Listing: `FUN_014abd8c`

> **Function:** `FUN_014abd8c` | **Entry:** `0x14abd8c` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memcmp` | `0x14b0e1c` | — | [method.md](../memcmp_0x14b0e1c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14abd90` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14abd97` | **BRANCH** | `` | `(ram, 0x14abda2, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x14abd9c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x14abda2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x14abda6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xf, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 5 | `0x14abda6` | **CBRANCH** | `` | `(ram, 0x14abdce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14abdb1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer multiplication |
| 7 | `0x14abdb1` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x6d00, 4), (const, 0x41bc20, 4)` | Integer addition |
| 8 | `0x14abdb1` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x14abdb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b0e1c, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)...` | Direct function call |
| | | | | | |
| 10 | `0x14abdc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x14abdc3` | **CBRANCH** | `` | `(ram, 0x14abdcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14abdd0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x14abdd0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x14abdd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x14abdd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |