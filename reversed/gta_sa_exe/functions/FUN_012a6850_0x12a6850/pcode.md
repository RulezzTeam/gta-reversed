# P-code Listing: `FUN_012a6850`

> **Function:** `FUN_012a6850` | **Entry:** `0x12a6850` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `exception` | `0x115b875` | exception | [method.md](../exception_exception_0x115b875/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| exception * | exception | [doc](../../types/structs/exception/exception.md) |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a6860` | **CALL** | `` | `(ram, 0x115b875, 8), (register, 0x4, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x12a6868` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000041, 4), (unique, 0x10...` | Store value to memory address |
| 2 | `0x12a6868` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0x154f144, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x12a6868` | **CAST** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x12a6871` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x12a6877` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x12a687a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 7 | `0x12a687a` | **COPY** | `(unique, 0x10000031, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 8 | `0x12a687a` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x12a687f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x12a687f` | **CBRANCH** | `` | `(ram, 0x12a6881, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x12a687f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x12a687f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x12a687f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x12a687f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000045, 4)` | Load value from memory address |
| 15 | `0x12a687f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000049, 4), (unique, 0x14...` | Store value to memory address |
| 16 | `0x12a687f` | **BRANCH** | `` | `(ram, 0x12a687f, 1)` | Unconditional jump to target address |
| 17 | `0x12a687f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x12a687f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000035, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x12a687f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000039, 4), (unique, 0x1000003d, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x12a687f` | **COPY** | `(unique, 0x10000035, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 21 | `0x12a687f` | **COPY** | `(unique, 0x1000003d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 22 | `0x12a687f` | **CAST** | `(unique, 0x10000045, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 23 | `0x12a687f` | **CAST** | `(unique, 0x10000049, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x12a6881` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x12a6889` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |