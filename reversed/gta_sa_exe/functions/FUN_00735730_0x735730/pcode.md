# P-code Listing: `FUN_00735730`

> **Function:** `FUN_00735730` | **Entry:** `0x735730` | **Total ops:** 68

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00751960` | `0x751960` | — | [method.md](../FUN_00751960_0x751960/method.md) | No |
| `FUN_007520d0` | `0x7520d0` | — | [method.md](../FUN_007520d0_0x7520d0/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x735735` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x735737` | **CBRANCH** | `` | `(ram, 0x7357d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x735742` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc886e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x735744` | **CBRANCH** | `` | `(ram, 0x735765, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x735748` | **CALL** | `` | `(ram, 0x751960, 8), (stack, 0x4, 4), (ram, 0xc886e8, 4)` | Direct function call |
| 5 | `0x735748` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x735748` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x735753` | **CALL** | `` | `(ram, 0x7520d0, 8), (ram, 0xc886e8, 4)` | Direct function call |
| 8 | `0x735753` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x735753` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x73575b` | **COPY** | `(ram, 0xc886e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x735765` | **MULTIEQUAL** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (ram, 0xc886e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x735765` | **MULTIEQUAL** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (ram, 0xc886ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x73576a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc886ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x73576c` | **CBRANCH** | `` | `(ram, 0x73579c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x735770` | **CALL** | `` | `(ram, 0x751960, 8), (stack, 0x4, 4), (ram, 0xc886ec, 4)` | Direct function call |
| 16 | `0x735770` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x735770` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x73577b` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(ram, 0xc886ec, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x73577b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x73577b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x73577f` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 22 | `0x73577f` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x73577f` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x73578a` | **CALL** | `` | `(ram, 0x7520d0, 8), (ram, 0xc886ec, 4)` | Direct function call |
| 25 | `0x73578a` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x73578a` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x735792` | **COPY** | `(ram, 0xc886ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x73579c` | **MULTIEQUAL** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (ram, 0xc886e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x73579c` | **MULTIEQUAL** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (ram, 0xc886ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x73579e` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc886f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x7357a3` | **COPY** | `(register, 0xc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7357a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 33 | `0x7357a8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7357a8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7357a8` | **MULTIEQUAL** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (ram, 0xc886e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7357a8` | **MULTIEQUAL** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (ram, 0xc886ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x7357aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x7357ac` | **CBRANCH** | `` | `(ram, 0x7357d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7357b0` | **CALL** | `` | `(ram, 0x751960, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 40 | `0x7357b0` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7357b0` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x7357b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7357b7` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 44 | `0x7357b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7357b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7357bb` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 47 | `0x7357bb` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7357bb` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x7357c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x7357c3` | **CALL** | `` | `(ram, 0x7520d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 51 | `0x7357c3` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7357c3` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x7357cb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x7357cb` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7357cb` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x7357d1` | **MULTIEQUAL** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (ram, 0xc886e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7357d1` | **MULTIEQUAL** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (ram, 0xc886ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7357d1` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7357d4` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 60 | `0x7357d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x7357d5` | **CBRANCH** | `` | `(ram, 0x7357a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7357d9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 63 | `0x7357d9` | **MULTIEQUAL** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (ram, 0xc886e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7357d9` | **MULTIEQUAL** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (ram, 0xc886ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x7357dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x7357dc` | **COPY** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4)` | Direct copy/assignment of a value |
| 67 | `0x7357dc` | **COPY** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |