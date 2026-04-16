# P-code Listing: `FUN_005db1d0`

> **Function:** `FUN_005db1d0` | **Entry:** `0x5db1d0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005db0c0` | `0x5db0c0` | — | [method.md](../FUN_005db0c0_0x5db0c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5db1da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0396c, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5db1de` | **CBRANCH** | `` | `(ram, 0x5db1f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5db1e5` | **CALL** | `` | `(ram, 0x5db0c0, 8)` | Direct function call |
| 3 | `0x5db1e5` | **INDIRECT** | `(ram, 0xc02de8, 4)` | `(ram, 0xc02de8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5db1e5` | **INDIRECT** | `(ram, 0xc0396c, 4)` | `(ram, 0xc0396c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x5db1ea` | **COPY** | `(ram, 0xc0396c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5db1f0` | **MULTIEQUAL** | `(ram, 0xc02de8, 4)` | `(ram, 0xc02de8, 4), (ram, 0xc02de8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5db1f0` | **MULTIEQUAL** | `(ram, 0xc0396c, 4)` | `(ram, 0xc0396c, 4), (ram, 0xc0396c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x5db1f5` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc02de8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x5db1f9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x20, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 10 | `0x5db1f9` | **CBRANCH** | `` | `(ram, 0x5db205, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5db200` | **CALL** | `` | `(ram, 0x5db0c0, 8)` | Direct function call |
| 12 | `0x5db200` | **INDIRECT** | `(ram, 0xc02de8, 4)` | `(ram, 0xc02de8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5db200` | **INDIRECT** | `(ram, 0xc0396c, 4)` | `(ram, 0xc0396c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x5db205` | **MULTIEQUAL** | `(ram, 0xc02de8, 4)` | `(ram, 0xc02de8, 4), (ram, 0xc02de8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5db205` | **MULTIEQUAL** | `(ram, 0xc0396c, 4)` | `(ram, 0xc0396c, 4), (ram, 0xc0396c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x5db20f` | **INT_MULT** | `(register, 0x1c, 4)` | `(ram, 0xc02de8, 4), (const, 0x5c, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x5db212` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000004c, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 18 | `0x5db212` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0xc02dec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x5db218` | **COPY** | `(register, 0x4, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 20 | `0x5db218` | **COPY** | `(unique, 0x10000058, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 21 | `0x5db218` | **COPY** | `(unique, 0x10000060, 4)` | `(unique, 0x10000068, 4)` | Direct copy/assignment of a value |
| 22 | `0x5db218` | **CAST** | `(unique, 0x10000068, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5db21d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x5db21d` | **CBRANCH** | `` | `(ram, 0x5db21f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5db21d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 26 | `0x5db21d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 27 | `0x5db21d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 28 | `0x5db21d` | **BRANCH** | `` | `(ram, 0x5db21d, 1)` | Unconditional jump to target address |
| 29 | `0x5db21d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5db21d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000058, 4), (unique, 0x1000005c, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5db21d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000064, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5db21d` | **INDIRECT** | `(ram, 0xc02de8, 4)` | `(ram, 0xc02de8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5db21d` | **MULTIEQUAL** | `(ram, 0xc02de8, 4)` | `(ram, 0xc02de8, 4), (ram, 0xc02de8, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5db21d` | **INDIRECT** | `(ram, 0xc0396c, 4)` | `(ram, 0xc0396c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5db21d` | **MULTIEQUAL** | `(ram, 0xc0396c, 4)` | `(ram, 0xc0396c, 4), (ram, 0xc0396c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5db21d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5db21d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5db21d` | **COPY** | `(unique, 0x1000005c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 39 | `0x5db21d` | **COPY** | `(unique, 0x10000064, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5db226` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0396c, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x5db229` | **CBRANCH** | `` | `(ram, 0x5db245, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5db230` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc02de8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 43 | `0x5db239` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1f, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 44 | `0x5db239` | **CBRANCH** | `` | `(ram, 0x5db245, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5db240` | **CALL** | `` | `(ram, 0x5db0c0, 8)` | Direct function call |
| 46 | `0x5db240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x5db240` | **INDIRECT** | `(ram, 0xc02de8, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5db240` | **COPY** | `(ram, 0xc02de8, 4)` | `(ram, 0xc02de8, 4)` | Direct copy/assignment of a value |
| 49 | `0x5db240` | **INDIRECT** | `(ram, 0xc0396c, 4)` | `(ram, 0xc0396c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5db240` | **COPY** | `(ram, 0xc0396c, 4)` | `(ram, 0xc0396c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x5db245` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 52 | `0x5db245` | **COPY** | `(ram, 0xc02de8, 4)` | `(ram, 0xc02de8, 4)` | Direct copy/assignment of a value |
| 53 | `0x5db245` | **MULTIEQUAL** | `(ram, 0xc02de8, 4)` | `(ram, 0xc02de8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5db245` | **COPY** | `(ram, 0xc0396c, 4)` | `(ram, 0xc0396c, 4)` | Direct copy/assignment of a value |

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
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |