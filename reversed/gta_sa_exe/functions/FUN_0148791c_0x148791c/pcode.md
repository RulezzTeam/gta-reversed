# P-code Listing: `FUN_0148791c`

> **Function:** `FUN_0148791c` | **Entry:** `0x148791c` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011068, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1487925` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148792c` | **BRANCH** | `` | `(ram, 0x1487937, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x1487931` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x1487937` | **MULTIEQUAL** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (ram, 0x10011068, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x1487937` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x148793b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xb, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| 6 | `0x148793b` | **CBRANCH** | `` | `(ram, 0x148795c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1487940` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 8 | `0x1487940` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x6d00, 4), (const, 0x10011324, 4)` | Integer addition |
| 9 | `0x1487940` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 10 | `0x1487940` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x148794c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011068, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x148794c` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x1487952` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x1487954` | **CBRANCH** | `` | `(ram, 0x148795a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1487961` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 16 | `0x1487961` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 17 | `0x1487961` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1487964` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x1487964` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 20 | `0x1487964` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 21 | `0x1487964` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |