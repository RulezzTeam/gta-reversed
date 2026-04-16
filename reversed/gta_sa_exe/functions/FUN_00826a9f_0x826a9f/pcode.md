# P-code Listing: `FUN_00826a9f`

> **Function:** `FUN_00826a9f` | **Entry:** `0x826a9f` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00825d50` | `0x825d50` | — | [method.md](../FUN_00825d50_0x825d50/method.md) | No |
| `_isdigit` | `0x822789` | — | [method.md](../isdigit_0x822789/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x826aa4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x826aa4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x826aa8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825d50, 8), (register, 0x0, 4)` | Direct function call |
| 3 | `0x826aa8` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x826aad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x65, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x826ab0` | **BRANCH** | `` | `(ram, 0x826abe, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x826ab2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x826ab3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 8 | `0x826ab3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x826ab7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 10 | `0x826ab7` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x826abc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x826abe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x826abe` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x826abe` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x826abf` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 16 | `0x826abf` | **CBRANCH** | `` | `(ram, 0x826ab2, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x826ac1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x826ac9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (ram, 0x8e37d4, 1)` | Store value to memory address |
| 19 | `0x826ac9` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x826acb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x826acb` | **COPY** | `(unique, 0x10000025, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x826acc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 23 | `0x826acc` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x10000025, 1), (unique, 0x10000026, 1)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x826acc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x826acc` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x826ace` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 1)` | Store value to memory address |
| 27 | `0x826ace` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x826ad2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x826ad5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x826ad7` | **CBRANCH** | `` | `(ram, 0x826acc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x826ad7` | **COPY** | `(unique, 0x10000026, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x826ada` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 33 | `0x826ada` | **COPY** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |