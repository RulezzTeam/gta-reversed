# P-code Listing: `FUN_00799203`

> **Function:** `FUN_00799203` | **Entry:** `0x799203` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00798e60` | `0x798e60` | — | [method.md](../FUN_00798e60_0x798e60/method.md) | No |
| `FUN_007921dc` | `0x7921dc` | — | [method.md](../FUN_007921dc_0x7921dc/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00782751` | `0x782751` | — | [method.md](../FUN_00782751_0x782751/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x799207` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x799210` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x798e60, 8), (stack, 0x8, 4), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0x799210` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x799210` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x799215` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5 | `0x799217` | **CBRANCH** | `` | `(ram, 0x799230, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x799226` | **CALL** | `` | `(ram, 0x7921dc, 8)` | Direct function call |
| 7 | `0x799226` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x799226` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x79922e` | **BRANCH** | `` | `(ram, 0x799251, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x799232` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x18, 4)` | Direct function call |
| 11 | `0x799232` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x799232` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x799239` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x79923c` | **CBRANCH** | `` | `(ram, 0x79924b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x799244` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x782751, 8), (const, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 16 | `0x799244` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x799244` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x799249` | **BRANCH** | `` | `(ram, 0x79924d, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x79924b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x79924d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x79924d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x79924d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x79924f` | **CBRANCH** | `` | `(ram, 0x799255, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x799255` | **INT_NOTEQUAL** | `(unique, 0x10000068, 1)` | `(unique, 0x1000006d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x799258` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x79925b` | **CBRANCH** | `` | `(ram, 0x79926c, 1), (unique, 0x10000068, 1)` | Conditional branch based on boolean condition |
| 27 | `0x79925b` | **MULTIEQUAL** | `(unique, 0x10000069, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x79925b` | **MULTIEQUAL** | `(unique, 0x1000006d, 4)` | `(unique, 0x1000007a, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x79925b` | **COPY** | `(unique, 0x1000007a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x79925d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000069, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x79925f` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x79925f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x79925f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 34 | `0x79925f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x799263` | **CBRANCH** | `` | `(ram, 0x79926c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x799265` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 37 | `0x799265` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x799268` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x79926c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000069, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x79926e` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 41 | `0x79926e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 42 | `0x79926e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x799271` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000069, 4), (register, 0x...` | Store value to memory address |
| 44 | `0x799271` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x799276` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x799276` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x799278` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x799278` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |