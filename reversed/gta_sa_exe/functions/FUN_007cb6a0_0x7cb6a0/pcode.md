# P-code Listing: `FUN_007cb6a0`

> **Function:** `FUN_007cb6a0` | **Entry:** `0x7cb6a0` | **Total ops:** 80

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007cb828` | `0x7cb828` | — | [method.md](../FUN_007cb828_0x7cb828/method.md) | No |
| `FUN_007cb8b0` | `0x7cb8b0` | — | [method.md](../FUN_007cb8b0_0x7cb8b0/method.md) | No |
| `FUN_007cb929` | `0x7cb929` | — | [method.md](../FUN_007cb929_0x7cb929/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cb6b1` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x7cb6b4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffff0, 4)` | Integer addition |
| | | | | | |
| 2 | `0x7cb6b7` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Integer addition |
| 3 | `0x7cb6b7` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7cb6c0` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x7cb6c3` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 6 | `0x7cb6c6` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 7 | `0x7cb6e6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7cb6e6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7cb6e6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x7cb6e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x7cb6ea` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 12 | `0x7cb6ea` | **CBRANCH** | `` | `(ram, 0x7cb809, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7cb70a` | **CALL** | `` | `(ram, 0x7cb828, 8), (register, 0x18, 4)` | Direct function call |
| 14 | `0x7cb70a` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7cb70a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x18, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x7cb712` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7cb715` | **CBRANCH** | `` | `(ram, 0x7cb72b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7cb715` | **COPY** | `(unique, 0x10000111, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7cb720` | **CALL** | `` | `(ram, 0x7cb8b0, 8)` | Direct function call |
| 20 | `0x7cb720` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7cb720` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x7cb728` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7cb72b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000115, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7cb72b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x7cb72c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7cb72f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x7cb732` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 28 | `0x7cb732` | **CBRANCH** | `` | `(ram, 0x7cb809, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7cb755` | **CALL** | `` | `(ram, 0x7cb828, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 30 | `0x7cb755` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7cb755` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x7cb75d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x7cb760` | **CBRANCH** | `` | `(ram, 0x7cb776, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7cb760` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7cb76b` | **CALL** | `` | `(ram, 0x7cb8b0, 8)` | Direct function call |
| 36 | `0x7cb76b` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7cb76b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x7cb773` | **COPY** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7cb776` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000010d, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7cb776` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x7cb777` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7cb77a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7cb77d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 44 | `0x7cb77d` | **CBRANCH** | `` | `(ram, 0x7cb809, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7cb7a0` | **CALL** | `` | `(ram, 0x7cb828, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 46 | `0x7cb7a0` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7cb7a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x7cb7a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x7cb7ab` | **CBRANCH** | `` | `(ram, 0x7cb7c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7cb7ab` | **COPY** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7cb7b6` | **CALL** | `` | `(ram, 0x7cb8b0, 8)` | Direct function call |
| 52 | `0x7cb7b6` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7cb7b6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x7cb7be` | **COPY** | `(unique, 0x10000105, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7cb7c1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7cb7c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x7cb7c2` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x7cb7c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x7cb7c8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 60 | `0x7cb7c8` | **CBRANCH** | `` | `(ram, 0x7cb809, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7cb7e7` | **CALL** | `` | `(ram, 0x7cb828, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 62 | `0x7cb7e7` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7cb7e7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x7cb7ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x7cb7f2` | **CBRANCH** | `` | `(ram, 0x7cb808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7cb7f2` | **COPY** | `(unique, 0x100000f9, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7cb7fd` | **CALL** | `` | `(ram, 0x7cb8b0, 8)` | Direct function call |
| 68 | `0x7cb7fd` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7cb7fd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x7cb805` | **COPY** | `(unique, 0x100000fd, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x7cb809` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7cb809` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffcc, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x7cb816` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x7cb819` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 75 | `0x7cb81c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 76 | `0x7cb81c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x7cb81d` | **CBRANCH** | `` | `(ram, 0x7cb6e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7cb823` | **CALL** | `` | `(ram, 0x7cb929, 8)` | Direct function call |
| 79 | `0x7cb823` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |