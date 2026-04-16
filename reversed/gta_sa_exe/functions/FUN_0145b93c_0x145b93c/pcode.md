# P-code Listing: `FUN_0145b93c`

> **Function:** `FUN_0145b93c` | **Entry:** `0x145b93c` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145a90c` | `0x145a90c` | — | [method.md](../FUN_0145a90c_0x145a90c/method.md) | No |
| `const_iterator::operator!=` | `0x145fc8c` | const_iterator | [method.md](../const_iterator_operator!=_0x145fc8c/method.md) | No |
| `FUN_0145a92c` | `0x145a92c` | — | [method.md](../FUN_0145a92c_0x145a92c/method.md) | No |
| `FUN_01457ddc` | `0x1457ddc` | — | [method.md](../FUN_01457ddc_0x1457ddc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145b93f` | **BRANCH** | `` | `(ram, 0x145b949, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x145b944` | **CALL** | `` | `(ram, 0x145a90c, 8)` | Direct function call |
| 2 | `0x145b944` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x145b949` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x145b949` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x145b950` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145fc8c, 8), (unique, 0x6600, 4)` | Direct function call |
| 6 | `0x145b950` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x145b958` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x145b95a` | **CBRANCH** | `` | `(ram, 0x145b97c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x145b95f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x145b965` | **CALL** | `` | `(ram, 0x145a92c, 8), (unique, 0x17200, 4)` | Direct function call |
| 11 | `0x145b965` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x145b965` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x145b96c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1457ddc, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 14 | `0x145b96c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x145b974` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x145b976` | **CBRANCH** | `` | `(ram, 0x145b97a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x145b982` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 18 | `0x145b984` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x145b988` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |