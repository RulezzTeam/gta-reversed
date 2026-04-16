# P-code Listing: `FUN_0049c290`

> **Function:** `FUN_0049c290` | **Entry:** `0x49c290` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0049b6a0` | `0x49b6a0` | — | [method.md](../FUN_0049b6a0_0x49b6a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c293` | **COPY** | `(register, 0x4, 4)` | `(const, 0x230, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x49c298` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa97d90, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x49c298` | **COPY** | `(unique, 0x1000002b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x49c29d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x49c29d` | **CBRANCH** | `` | `(ram, 0x49c29f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x49c29d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x49c29d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x49c29d` | **BRANCH** | `` | `(ram, 0x49c29d, 1)` | Unconditional jump to target address |
| 8 | `0x49c29d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x49c29d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000002b, 4), (unique, 0x1000002f, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x49c29d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x49c29d` | **COPY** | `(unique, 0x1000002f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x49c29f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x49c2a4` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa972a0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x49c2a4` | **COPY** | `(unique, 0x10000023, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x49c2a9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x49c2a9` | **CBRANCH** | `` | `(ram, 0x49c2ab, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x49c2a9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x49c2a9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x49c2a9` | **BRANCH** | `` | `(ram, 0x49c2a9, 1)` | Unconditional jump to target address |
| 20 | `0x49c2a9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x49c2a9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000023, 4), (unique, 0x10000027, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x49c2a9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x49c2a9` | **COPY** | `(unique, 0x10000027, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x49c2ab` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x49c2b0` | **COPY** | `(ram, 0xa9a7d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x49c2b5` | **COPY** | `(ram, 0xa9a310, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x49c2ba` | **COPY** | `(ram, 0xa97298, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x49c2c0` | **CALL** | `` | `(ram, 0x49b6a0, 8)` | Direct function call |
| 29 | `0x49c2c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x49c2c0` | **INDIRECT** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x49c2c0` | **COPY** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1)` | Direct copy/assignment of a value |
| 32 | `0x49c2c0` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x49c2c0` | **COPY** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4)` | Direct copy/assignment of a value |
| 34 | `0x49c2c0` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x49c2c0` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 36 | `0x49c2c0` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x49c2c0` | **COPY** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |