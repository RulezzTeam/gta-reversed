# P-code Listing: `FUN_004a9500`

> **Function:** `FUN_004a9500` | **Entry:** `0x4a9500` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f18b0` | `0x7f18b0` | — | [method.md](../FUN_007f18b0_0x7f18b0/method.md) | No |
| `FUN_004a9f70` | `0x4a9f70` | — | [method.md](../FUN_004a9f70_0x4a9f70/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_004aa030` | `0x4aa030` | — | [method.md](../FUN_004aa030_0x4aa030/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9507` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4a950d` | **CBRANCH** | `` | `(ram, 0x4a9517, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4a950f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4a9514` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x4a9514` | **COPY** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4a951c` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 6 | `0x4a951c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4a951c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4a951f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4a9521` | **CBRANCH** | `` | `(ram, 0x4a95b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4a952d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xa9af08, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x4a952d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000074, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 12 | `0x4a952d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4)` | Load value from memory address |
| 13 | `0x4a952d` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0xa9af0c, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a952d` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4a9534` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xa9af08, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x4a953e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x4a9541` | **CBRANCH** | `` | `(ram, 0x4a9554, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4a9548` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4a954d` | **COPY** | `(unique, 0x10000088, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 20 | `0x4a954d` | **COPY** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4a954f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x4a954f` | **CBRANCH** | `` | `(ram, 0x4a9551, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4a954f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x4a954f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 25 | `0x4a954f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 26 | `0x4a954f` | **BRANCH** | `` | `(ram, 0x4a954f, 1)` | Unconditional jump to target address |
| 27 | `0x4a954f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4a954f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000088, 4), (unique, 0x1000008c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4a954f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000094, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4a954f` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4a954f` | **MULTIEQUAL** | `(ram, 0xa9af08, 4)` | `(register, 0x0, 4), (ram, 0xa9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4a954f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4a954f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4a954f` | **COPY** | `(unique, 0x1000008c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 35 | `0x4a954f` | **COPY** | `(unique, 0x10000094, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4a955b` | **CALL** | `` | `(ram, 0x7f18b0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 37 | `0x4a955b` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(register, 0x0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x4a9563` | **MULTIEQUAL** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (ram, 0xa9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x4a9567` | **CALL** | `` | `(ram, 0x4a9f70, 8)` | Direct function call |
| 40 | `0x4a9567` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x4a956c` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 42 | `0x4a956c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x4a956c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4a9573` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x4a9578` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 46 | `0x4a9578` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x4a957d` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 48 | `0x4a957d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4a957d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4a9580` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 51 | `0x4a9580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x4a9580` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4a9594` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x4a9598` | **INT_ADD** | `(register, 0x1c, 4)` | `(ram, 0xa9af08, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 55 | `0x4a95a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4aa030, 8), (unique, 0x7600, 4)` | Direct function call |
| 56 | `0x4a95a3` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(register, 0x1c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4a95a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4a95a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x4a95ac` | **CBRANCH** | `` | `(ram, 0x4a95b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x4a95ae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x4a95b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x4a95b4` | **COPY** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x4a95b7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 64 | `0x4a95b7` | **MULTIEQUAL** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (ram, 0xa9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x4a95bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x4a95bd` | **COPY** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |