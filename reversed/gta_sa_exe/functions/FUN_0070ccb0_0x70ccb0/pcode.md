# P-code Listing: `FUN_0070ccb0`

> **Function:** `FUN_0070ccb0` | **Entry:** `0x70ccb0` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00402085` | `0x725ba0` | — | [method.md](../thunk_FUN_00402085_0x725ba0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70ccbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x70ccbd` | **FLOAT_NEG** | `(unique, 0x10000017, 4)` | `(stack, 0x20, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2 | `0x70ccbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x70ccbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x70ccca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x70ccca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x70ccdf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000017, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 7 | `0x70cce2` | **CBRANCH** | `` | `(ram, 0x70ccea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8 | `0x70cce2` | **COPY** | `(unique, 0x10000137, 4)` | `(unique, 0x10000017, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x70cce8` | **BRANCH** | `` | `(ram, 0x70ccee, 1)` | Unconditional jump to target address |
| 10 | `0x70cce8` | **COPY** | `(unique, 0x10000133, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x70ccee` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000133, 4), (unique, 0x10000137, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x70ccee` | **FLOAT_MULT** | `(unique, 0x1000002f, 4)` | `(unique, 0x1000002b, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x70cd17` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x70cd1f` | **CALL** | `` | `(ram, 0x725ba0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 15 | `0x70cd1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x70cd1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x70cd1f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x70cd31` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000017, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 19 | `0x70cd34` | **CBRANCH** | `` | `(ram, 0x70cd3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 20 | `0x70cd34` | **COPY** | `(unique, 0x1000013f, 4)` | `(unique, 0x10000017, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x70cd3a` | **BRANCH** | `` | `(ram, 0x70cd40, 1)` | Unconditional jump to target address |
| 22 | `0x70cd3a` | **COPY** | `(unique, 0x1000013b, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x70cd40` | **MULTIEQUAL** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000013b, 4), (unique, 0x1000013f, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x70cd40` | **FLOAT_MULT** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x70cd64` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x70cd6c` | **CALL** | `` | `(ram, 0x725ba0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 27 | `0x70cd6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x70cd6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x70cd6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x70cd7e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000017, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 31 | `0x70cd81` | **CBRANCH** | `` | `(ram, 0x70cd8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x70cd81` | **COPY** | `(unique, 0x10000147, 4)` | `(unique, 0x10000017, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x70cd8b` | **BRANCH** | `` | `(ram, 0x70cd95, 1)` | Unconditional jump to target address |
| 34 | `0x70cd8b` | **COPY** | `(unique, 0x10000143, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x70cd95` | **MULTIEQUAL** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000143, 4), (unique, 0x10000147, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x70cd95` | **COPY** | `(stack, 0x14, 4)` | `(unique, 0x1000014b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x70cdb4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x70cdbc` | **CALL** | `` | `(ram, 0x725ba0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 39 | `0x70cdbc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x70cdbc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x70cdbc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x70cdc8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |