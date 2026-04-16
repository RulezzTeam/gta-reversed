# P-code Listing: `flsall`

> **Function:** `flsall` | **Entry:** `0x1491e1a` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_fflush` | `0x1491ddf` | — | [method.md](../fflush_0x1491ddf/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1491e1d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1491e1f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1491e21` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1491e29` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x10015be0, 4)` | Signed integer less-than (<) |
| 4 | `0x1491e29` | **CBRANCH** | `` | `(ram, 0x1491e78, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1491e2b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x1491e2b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1491e2b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1491e2b` | **MULTIEQUAL** | `(ram, 0x10014bc0, 4)` | `(ram, 0x10014bc0, 4), (ram, 0x10014bc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1491e2b` | **MULTIEQUAL** | `(ram, 0x10015be0, 4)` | `(ram, 0x10015be0, 4), (ram, 0x10015be0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x1491e30` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x1491e30` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(ram, 0x10014bc0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x1491e30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x1491e30` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1491e33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x1491e35` | **CBRANCH** | `` | `(ram, 0x1491e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1491e37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x1491e37` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x1491e3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x1491e3a` | **INT_AND** | `(unique, 0x10000020, 4)` | `(unique, 0x17200, 4), (const, 0x83, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x1491e3d` | **CBRANCH** | `` | `(ram, 0x1491e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1491e3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x1491e44` | **CBRANCH** | `` | `(ram, 0x1491e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1491e47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1491ddf, 8), (unique, 0x17200, 4)` | Direct function call |
| 24 | `0x1491e47` | **INDIRECT** | `(ram, 0x10014bc0, 4)` | `(ram, 0x10014bc0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1491e47` | **INDIRECT** | `(ram, 0x10015be0, 4)` | `(ram, 0x10015be0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1491e4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x1491e50` | **CBRANCH** | `` | `(ram, 0x1491e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1491e52` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x1491e53` | **BRANCH** | `` | `(ram, 0x1491e6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x1491e55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x1491e5a` | **CBRANCH** | `` | `(ram, 0x1491e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1491e5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x1491e5c` | **INT_AND** | `(unique, 0x10000038, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x1491e5f` | **CBRANCH** | `` | `(ram, 0x1491e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1491e62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1491ddf, 8), (unique, 0x17200, 4)` | Direct function call |
| 36 | `0x1491e62` | **INDIRECT** | `(ram, 0x10014bc0, 4)` | `(ram, 0x10014bc0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1491e62` | **INDIRECT** | `(ram, 0x10015be0, 4)` | `(ram, 0x10015be0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x1491e67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x1491e6b` | **CBRANCH** | `` | `(ram, 0x1491e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x1491e6d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x1491e6f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x1491e6f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1491e6f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1491e6f` | **MULTIEQUAL** | `(ram, 0x10014bc0, 4)` | `(ram, 0x10014bc0, 4), (ram, 0x10014bc0, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1491e6f` | **MULTIEQUAL** | `(ram, 0x10015be0, 4)` | `(ram, 0x10015be0, 4), (ram, 0x10015be0, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x1491e76` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0x10015be0, 4)` | Signed integer less-than (<) |
| 47 | `0x1491e76` | **CBRANCH** | `` | `(ram, 0x1491e2b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x1491e78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 49 | `0x1491e78` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1491e78` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1491e78` | **MULTIEQUAL** | `(ram, 0x10014bc0, 4)` | `(ram, 0x10014bc0, 4), (ram, 0x10014bc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1491e78` | **MULTIEQUAL** | `(ram, 0x10015be0, 4)` | `(ram, 0x10015be0, 4), (ram, 0x10015be0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x1491e7f` | **CBRANCH** | `` | `(ram, 0x1491e83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 54 | `0x1491e7f` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x1491e81` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x1491e83` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x1491e86` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x1491e86` | **COPY** | `(ram, 0x10014bc0, 4)` | `(ram, 0x10014bc0, 4)` | Direct copy/assignment of a value |
| 59 | `0x1491e86` | **COPY** | `(ram, 0x10015be0, 4)` | `(ram, 0x10015be0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |