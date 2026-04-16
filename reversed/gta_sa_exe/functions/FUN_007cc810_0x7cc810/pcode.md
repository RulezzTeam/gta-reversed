# P-code Listing: `FUN_007cc810`

> **Function:** `FUN_007cc810` | **Entry:** `0x7cc810` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ccc50` | `0x7ccc50` | — | [method.md](../FUN_007ccc50_0x7ccc50/method.md) | No |
| `FUN_007cc760` | `0x7cc760` | — | [method.md](../FUN_007cc760_0x7cc760/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cc827` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xc, 4)` | Store value to memory address |
| 1 | `0x7cc827` | **INDIRECT** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7cc827` | **INDIRECT** | `(ram, 0x8dedb4, 4)` | `(ram, 0x8dedb4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x7cc829` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 4 | `0x7cc829` | **INDIRECT** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7cc829` | **INDIRECT** | `(ram, 0x8dedb4, 4)` | `(ram, 0x8dedb4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7cc829` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7cc82c` | **LOAD** | `(unique, 0x10000044, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 8 | `0x7cc82c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7cc834` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x7cc836` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x8ded84, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7cc838` | **CBRANCH** | `` | `(ram, 0x7cc84b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7cc83a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7cc83f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ccc50, 8), (unique, 0x6600, 4), (stack, 0x14, 4)` | Direct function call |
| 14 | `0x7cc83f` | **INDIRECT** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7cc83f` | **INDIRECT** | `(ram, 0x8dedb4, 4)` | `(ram, 0x8dedb4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x7cc847` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7cc849` | **CBRANCH** | `` | `(ram, 0x7cc866, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7cc84b` | **LOAD** | `(unique, 0x10000048, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 19 | `0x7cc84b` | **MULTIEQUAL** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (ram, 0x8ded84, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7cc84b` | **MULTIEQUAL** | `(ram, 0x8dedb4, 4)` | `(ram, 0x8dedb4, 4), (ram, 0x8dedb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7cc84b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7cc853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x7cc855` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x8dedb4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x7cc857` | **CBRANCH** | `` | `(ram, 0x7cc866, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7cc859` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7cc85e` | **CALL** | `` | `(ram, 0x7cc760, 8), (register, 0x18, 4), (stack, 0x14, 4)` | Direct function call |
| 27 | `0x7cc85e` | **INDIRECT** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7cc85e` | **INDIRECT** | `(ram, 0x8dedb4, 4)` | `(ram, 0x8dedb4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7cc866` | **MULTIEQUAL** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4), (ram, 0x8ded84, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7cc866` | **MULTIEQUAL** | `(ram, 0x8dedb4, 4)` | `(ram, 0x8dedb4, 4), (ram, 0x8dedb4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x7cc868` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x7cc868` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7cc86b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x7cc86b` | **COPY** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4)` | Direct copy/assignment of a value |
| 35 | `0x7cc86b` | **COPY** | `(ram, 0x8dedb4, 4)` | `(ram, 0x8dedb4, 4)` | Direct copy/assignment of a value |
| 36 | `0x7cc86b` | **COPY** | `(ram, 0x8ded84, 4)` | `(ram, 0x8ded84, 4)` | Direct copy/assignment of a value |
| 37 | `0x7cc86b` | **COPY** | `(ram, 0x8dedb4, 4)` | `(ram, 0x8dedb4, 4)` | Direct copy/assignment of a value |
| 38 | `0x7cc86b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |