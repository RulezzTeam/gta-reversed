# P-code Listing: `FUN_00751910`

> **Function:** `FUN_00751910` | **Entry:** `0x751910` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75191f` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(ram, 0xc925b0, 4), (stack, 0x8, 4)` | Integer addition |
| 1 | `0x75191f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 2 | `0x75191f` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x75191f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x751922` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x751922` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x751922` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x751925` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 8 | `0x751927` | **CBRANCH** | `` | `(ram, 0x75192e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x751929` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 10 | `0x751929` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x75192c` | **BRANCH** | `` | `(ram, 0x751941, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x75192e` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x75192e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x75192e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x751931` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x751933` | **CBRANCH** | `` | `(ram, 0x75193e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x751936` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 18 | `0x751936` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x75193e` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 20 | `0x75193e` | **MULTIEQUAL** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (ram, 0xc925b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x75193e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x751941` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 23 | `0x751941` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x751941` | **MULTIEQUAL** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (ram, 0xc925b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x751943` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(stack, 0x8, 4), (const, 0x34, 4)` | Integer addition |
| 26 | `0x751943` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x751946` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 28 | `0x751946` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 29 | `0x751946` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x751946` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x751949` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 32 | `0x751949` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x75194b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x75194d` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x75194d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 36 | `0x75194d` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x75194d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x751950` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000003...` | Store value to memory address |
| 39 | `0x751950` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x751950` | **CAST** | `(unique, 0x10000036, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x751952` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x751956` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 43 | `0x751956` | **COPY** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |