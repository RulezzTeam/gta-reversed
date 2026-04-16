# P-code Listing: `FUN_0108b0b0`

> **Function:** `FUN_0108b0b0` | **Entry:** `0x108b0b0` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x108b0b4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x108b0bb` | **BRANCH** | `` | `(ram, 0x108b0c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x108b0c0` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x108b0c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x108b0ca` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xf, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 5 | `0x108b0ca` | **CBRANCH** | `` | `(ram, 0x108b0f2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x108b0d5` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0x149b9a8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x108b0d5` | **INT_MULT** | `(unique, 0x10000039, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Integer multiplication |
| 8 | `0x108b0d5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000039, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x108b0dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c5b0, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)...` | Direct function call |
| | | | | | |
| 10 | `0x108b0e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x108b0e7` | **CBRANCH** | `` | `(ram, 0x108b0f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x108b0f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x108b0f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x108b0f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x108b0f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |