# P-code Listing: `AtlCallTermFunc`

> **Function:** `AtlCallTermFunc` | **Entry:** `0x1487d0c` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `ATL` |
| **Qualified namespace** | `ATL` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_AtlRaiseException` | `0x1487d7c` | ATL | [method.md](../ATL_AtlRaiseException_0x1487d7c/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_free` | `0x148de8e` | — | [method.md](../free_0x148de8e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _ATL_MODULE70 * | _ATL_MODULE70 | [doc](../../types/structs/ATL_MODULE70/ATL_MODULE70.md) |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1487d12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1487d16` | **CBRANCH** | `` | `(ram, 0x1487d24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1487d1f` | **CALL** | `` | `(ram, 0x1487d7c, 8), (const, 0xc0000005, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 3 | `0x1487d27` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x1487d27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005b, 4)` | Load value from memory address |
| 5 | `0x1487d27` | **CAST** | `(unique, 0x1000005b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1487d2d` | **COPY** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1487d34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x1487d34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000053, 4), (unique, 0x10000057, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x1487d38` | **CBRANCH** | `` | `(ram, 0x1487d69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1487d3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x1487d3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x1487d44` | **LOAD** | `(unique, 0x10000063, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| 13 | `0x1487d44` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x1487d44` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1487d49` | **LOAD** | `(unique, 0x10000067, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x1487d49` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 17 | `0x1487d49` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1487d59` | **CALL** | `` | `(ram, 0x148de8e, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| | | | | | |
| 19 | `0x1487d67` | **BRANCH** | `` | `(ram, 0x1487d34, 1)` | Unconditional jump to target address |
| 20 | `0x1487d67` | **COPY** | `(unique, 0x10000057, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1487d6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x1487d6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005f, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x1487d6c` | **CAST** | `(unique, 0x1000005f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1487d76` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |