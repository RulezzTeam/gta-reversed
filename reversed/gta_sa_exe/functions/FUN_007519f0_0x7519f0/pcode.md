# P-code Listing: `FUN_007519f0`

> **Function:** `FUN_007519f0` | **Entry:** `0x7519f0` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074fc70` | `0x74fc70` | — | [method.md](../FUN_0074fc70_0x74fc70/method.md) | No |
| `?` | `(stack, 0x8, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7519f8` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x7519f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7519f8` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Unsigned integer less-than (<) |
| 3 | `0x7519f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7519fc` | **CBRANCH** | `` | `(ram, 0x751a26, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x751a03` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(ram, 0xc925b0, 4), (stack, 0x4, 4)` | Integer addition |
| 6 | `0x751a03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x751a03` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x751a06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x751a08` | **CBRANCH** | `` | `(ram, 0x751a52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x751a15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74fc70, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 11 | `0x751a15` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x751a1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x751a1f` | **CBRANCH** | `` | `(ram, 0x751a52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x751a25` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x751a25` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x751a25` | **COPY** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x751a26` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 18 | `0x751a26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x751a26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x751a29` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 21 | `0x751a29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x751a2c` | **INT_NOTEQUAL** | `(unique, 0x10000049, 1)` | `(unique, 0x10000045, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x751a2e` | **CBRANCH** | `` | `(ram, 0x751a52, 1), (unique, 0x10000049, 1)` | Conditional branch based on boolean condition |
| 24 | `0x751a2e` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(unique, 0x1000004e, 4), (unique, 0x10000052, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x751a2e` | **MULTIEQUAL** | `(unique, 0x1000004a, 4)` | `(ram, 0xc925b0, 4), (ram, 0xc925b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x751a2e` | **COPY** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x751a38` | **LOAD** | `(unique, 0x10000062, 4)` | `(const, 0x1a1, 4), (unique, 0x10000045, 4)` | Load value from memory address |
| 28 | `0x751a38` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x751a3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x751a3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x751a3f` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4), (stack, 0xc, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x751a3f` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(unique, 0x1000004a, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x751a44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x751a46` | **CBRANCH** | `` | `(ram, 0x751a59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 35 | `0x751a46` | **COPY** | `(unique, 0x10000052, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x751a52` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 37 | `0x751a52` | **MULTIEQUAL** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (ram, 0xc925b0, 4), (unique, 0x100000...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x751a58` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x751a58` | **COPY** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x751a59` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x751a61` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x751a61` | **COPY** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |