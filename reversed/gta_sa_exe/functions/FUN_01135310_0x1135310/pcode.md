# P-code Listing: `FUN_01135310`

> **Function:** `FUN_01135310` | **Entry:** `0x1135310` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155765a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557786, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557632, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113531c` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 1 | `0x113531c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x113531c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1135325` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1135329` | **CBRANCH** | `` | `(ram, 0x1135380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x113533e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155765a, 4), (stack, 0x4, 4), (const, 0x40000000,...` | Indirect (virtual/computed) function call |
| 6 | `0x113533e` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x113533e` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x113533e` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x113533e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x1135347` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x113534b` | **CBRANCH** | `` | `(ram, 0x1135351, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x113534d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x113534f` | **BRANCH** | `` | `(ram, 0x1135382, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x1135353` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x113535a` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x113535a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x113535a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1135361` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 19 | `0x1135369` | **CALLIND** | `` | `(ram, 0x1557786, 4), (register, 0x0, 4), (register, 0x0, ...` | Indirect (virtual/computed) function call |
| 20 | `0x1135369` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1135369` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1135369` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1135369` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1135373` | **CALLIND** | `` | `(ram, 0x1557632, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x1135373` | **INDIRECT** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1135373` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1135373` | **INDIRECT** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1135373` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x1135379` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x113537e` | **BRANCH** | `` | `(ram, 0x1135382, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x1135380` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1135382` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1135382` | **MULTIEQUAL** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4), (ram, 0x1557632, 4), (ram, 0x1557632...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1135382` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4), (ram, 0x155765a...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1135382` | **MULTIEQUAL** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4), (ram, 0x1557786, 4), (ram, 0x1557786...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x1135385` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x1135385` | **COPY** | `(ram, 0x1557632, 4)` | `(ram, 0x1557632, 4)` | Direct copy/assignment of a value |
| 38 | `0x1135385` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 39 | `0x1135385` | **COPY** | `(ram, 0x1557786, 4)` | `(ram, 0x1557786, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |