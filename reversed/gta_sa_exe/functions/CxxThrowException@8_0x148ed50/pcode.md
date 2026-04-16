# P-code Listing: `__CxxThrowException@8`

> **Function:** `__CxxThrowException@8` | **Entry:** `0x148ed50` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1001107c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined4[4] | undefined4[4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148ed5d` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148ed5e` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x100119c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x148ed63` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x148ed63` | **COPY** | `(unique, 0x1000004a, 4)` | `(unique, 0x1000005a, 4)` | Direct copy/assignment of a value |
| 4 | `0x148ed63` | **COPY** | `(unique, 0x10000052, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 5 | `0x148ed63` | **CAST** | `(unique, 0x1000005a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x148ed66` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x148ed66` | **CBRANCH** | `` | `(ram, 0x148ed68, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x148ed66` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x148ed66` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 10 | `0x148ed66` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 11 | `0x148ed66` | **BRANCH** | `` | `(ram, 0x148ed66, 1)` | Unconditional jump to target address |
| 12 | `0x148ed66` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x148ed66` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000004a, 4), (unique, 0x1000004e, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x148ed66` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000056, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x148ed66` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x148ed66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x148ed66` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x148ed66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x148ed66` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x148ed66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x148ed66` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x148ed66` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x148ed66` | **COPY** | `(unique, 0x1000004e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 24 | `0x148ed66` | **COPY** | `(unique, 0x10000056, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x148ed68` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x148ed6e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x148ed71` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x148ed7e` | **CALLIND** | `` | `(ram, 0x1001107c, 4), (stack, 0xffffffffffffffdc, 4), (st...` | Indirect (virtual/computed) function call |
| 29 | `0x148ed7e` | **INDIRECT** | `(ram, 0x1001107c, 4)` | `(ram, 0x1001107c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x148ed7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x148ed7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x148ed87` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 33 | `0x148ed87` | **COPY** | `(ram, 0x1001107c, 4)` | `(ram, 0x1001107c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |