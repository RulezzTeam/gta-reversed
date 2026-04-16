# P-code Listing: `FUN_007f2f00`

> **Function:** `FUN_007f2f00` | **Entry:** `0x7f2f00` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2ab0` | `0x7f2ab0` | — | [method.md](../FUN_007f2ab0_0x7f2ab0/method.md) | No |
| `?` | `(ram, 0xc97b00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f2f0a` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0xc97b24, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x7f2f12` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2ab0, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 2 | `0x7f2f12` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7f2f12` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7f2f12` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7f2f12` | **COPY** | `(unique, 0x10000058, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7f2f1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7f2f1e` | **CBRANCH** | `` | `(ram, 0x7f2f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7f2f27` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc979c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x7f2f2c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x56, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7f2f33` | **PTRSUB** | `(ram, 0xc97b24, 4)` | `(const, 0x0, 4), (const, 0xc979c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x7f2f39` | **COPY** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4)` | Direct copy/assignment of a value |
| 12 | `0x7f2f39` | **COPY** | `(unique, 0x10000064, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7f2f3a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x7f2f3a` | **CBRANCH** | `` | `(ram, 0x7f2f3c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7f2f3a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x7f2f3a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 17 | `0x7f2f3a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 18 | `0x7f2f3a` | **BRANCH** | `` | `(ram, 0x7f2f3a, 1)` | Unconditional jump to target address |
| 19 | `0x7f2f3a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7f2f3a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7f2f3a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000068, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7f2f3a` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7f2f3a` | **MULTIEQUAL** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (ram, 0xc97b00, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7f2f3a` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7f2f3a` | **MULTIEQUAL** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (ram, 0xc97b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7f2f3a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f2f3a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7f2f3a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7f2f3a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7f2f3a` | **COPY** | `(unique, 0x10000060, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 31 | `0x7f2f3a` | **COPY** | `(unique, 0x10000068, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7f2f3c` | **CALLIND** | `` | `(ram, 0xc97b00, 4), (unique, 0x10000058, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x7f2f3c` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7f2f3c` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7f2f3c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x7f2f50` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc97b20, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 37 | `0x7f2f56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 38 | `0x7f2f56` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7f2f56` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(register, 0x0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7f2f56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7f2f56` | **PTRADD** | `(unique, 0x6800, 4)` | `(ram, 0xc97b24, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7f2f62` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x7f2f62` | **MULTIEQUAL** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (ram, 0xc97b00, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7f2f62` | **MULTIEQUAL** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (ram, 0xc97b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7f2f62` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x7f2f65` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x7f2f65` | **COPY** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4)` | Direct copy/assignment of a value |
| 48 | `0x7f2f65` | **COPY** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4)` | Direct copy/assignment of a value |
| 49 | `0x7f2f65` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |