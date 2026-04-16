# P-code Listing: `FUN_007cf060`

> **Function:** `FUN_007cf060` | **Entry:** `0x7cf060` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00809540` | `0x809540` | — | [method.md](../FUN_00809540_0x809540/method.md) | No |
| `FUN_00809530` | `0x809530` | — | [method.md](../FUN_00809530_0x809530/method.md) | No |
| `?` | `(stack, 0x8, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf068` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x7cf068` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7cf068` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7cf06c` | **CALL** | `(unique, 0x10000053, 4)` | `(ram, 0x809540, 8), (unique, 0x17200, 4)` | Direct function call |
| 4 | `0x7cf06c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7cf071` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x7cf071` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7cf071` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7cf077` | **CALL** | `(unique, 0x1000005b, 4)` | `(ram, 0x809530, 8), (unique, 0x17200, 4)` | Direct function call |
| 9 | `0x7cf077` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7cf081` | **INT_EQUAL** | `(unique, 0x10000048, 1)` | `(unique, 0x10000049, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7cf083` | **CBRANCH** | `` | `(ram, 0x7cf0a5, 1), (unique, 0x10000048, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7cf083` | **MULTIEQUAL** | `(unique, 0x10000049, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x7cf08d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000049, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x7cf091` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000049, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7cf094` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4), (stack, 0xc, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 16 | `0x7cf099` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7cf09b` | **CBRANCH** | `` | `(ram, 0x7cf0ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7cf0a5` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7cf0ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x7cf0ac` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7cf0b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |