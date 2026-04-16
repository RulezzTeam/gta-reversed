# P-code Listing: `FUN_007f18b0`

> **Function:** `FUN_007f18b0` | **Entry:** `0x7f18b0` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f18c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7f18c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7f18ca` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc979bc, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x7f18ca` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 4 | `0x7f18ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 5 | `0x7f18ca` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7f18cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7f18cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7f18d2` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x7f18d7` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise AND |
| 10 | `0x7f18d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7f18d9` | **CBRANCH** | `` | `(ram, 0x7f18ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7f18db` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7f18df` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7f18e4` | **COPY** | `(unique, 0x10000065, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 15 | `0x7f18e4` | **COPY** | `(unique, 0x10000075, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7f18e6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x7f18e6` | **CBRANCH** | `` | `(ram, 0x7f18e8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7f18e6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 19 | `0x7f18e6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 20 | `0x7f18e6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 21 | `0x7f18e6` | **BRANCH** | `` | `(ram, 0x7f18e6, 1)` | Unconditional jump to target address |
| 22 | `0x7f18e6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7f18e6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000069, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7f18e6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7f18e6` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f18e6` | **MULTIEQUAL** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc979bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7f18e6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f18e6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7f18e6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7f18e6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7f18e6` | **COPY** | `(unique, 0x10000069, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 32 | `0x7f18e6` | **COPY** | `(unique, 0x10000079, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7f18ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x7f18ec` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 35 | `0x7f18ec` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7f18ed` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise AND |
| 37 | `0x7f18ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x7f18ef` | **CBRANCH** | `` | `(ram, 0x7f1905, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7f18f1` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7f18f5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7f18fc` | **COPY** | `(unique, 0x1000005d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 42 | `0x7f18fc` | **COPY** | `(unique, 0x1000006d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7f18fe` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x7f18fe` | **CBRANCH** | `` | `(ram, 0x7f1900, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7f18fe` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x7f18fe` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 47 | `0x7f18fe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 48 | `0x7f18fe` | **BRANCH** | `` | `(ram, 0x7f18fe, 1)` | Unconditional jump to target address |
| 49 | `0x7f18fe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7f18fe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000005d, 4), (unique, 0x10000061, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7f18fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000071, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7f18fe` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7f18fe` | **MULTIEQUAL** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc979bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7f18fe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f18fe` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7f18fe` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7f18fe` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7f18fe` | **COPY** | `(unique, 0x10000061, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 59 | `0x7f18fe` | **COPY** | `(unique, 0x10000071, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7f1904` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x7f1904` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 62 | `0x7f1904` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7f190c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc979bc, 4), (const, 0x8, 4)` | Integer addition |
| 64 | `0x7f190c` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 65 | `0x7f190c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 66 | `0x7f190c` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (stack, 0x8, 4), (...` | Indirect (virtual/computed) function call |
| 67 | `0x7f190c` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7f190c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7f190c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7f1913` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 71 | `0x7f1915` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 72 | `0x7f1915` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7f1915` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7f1915` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7f1918` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7f191e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x7f191e` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 78 | `0x7f191e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |