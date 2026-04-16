# P-code Listing: `FUN_007067c0`

> **Function:** `FUN_007067c0` | **Entry:** `0x7067c0` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00706460` | `0x706460` | — | [method.md](../FUN_00706460_0x706460/method.md) | No |
| `FUN_00705b60` | `0x705b60` | — | [method.md](../FUN_00705b60_0x705b60/method.md) | No |
| `FUN_00705d20` | `0x705d20` | — | [method.md](../FUN_00705d20_0x705d20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7067c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7067c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x7067ca` | **CBRANCH** | `` | `(ram, 0x706846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7067ce` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000061, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7067d1` | **COPY** | `(register, 0x14, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 5 | `0x7067d1` | **COPY** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7067d6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7067d6` | **MULTIEQUAL** | `(unique, 0x10000061, 4)` | `(unique, 0x1000008e, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x7067d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x4c, 4)` | Direct function call |
| | | | | | |
| 9 | `0x7067e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7067e2` | **CBRANCH** | `` | `(ram, 0x70680d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7067e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x7067e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7067e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x7067e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7067ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x7067ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7067ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x7067ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7067f0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x7067f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 21 | `0x7067f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7067f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x7067f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7067fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x7067fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7067ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000092, 4), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x7067ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7067ff` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x706802` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000096, 4), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x706802` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x706802` | **CAST** | `(unique, 0x10000096, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x706805` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009a, 4), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x706805` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x706805` | **CAST** | `(unique, 0x1000009a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x706808` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009e, 4), (const, 0x5, 4)` | Integer addition |
| 36 | `0x706808` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x706808` | **CAST** | `(unique, 0x1000009e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 38 | `0x706808` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x70680b` | **BRANCH** | `` | `(ram, 0x70680f, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x70680d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x70680f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x706817` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a6, 4), (register, 0x...` | Store value to memory address |
| 43 | `0x706817` | **CAST** | `(unique, 0x100000a6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x706819` | **CALL** | `` | `(ram, 0x706460, 8), (const, 0x1, 4), (const, 0x4, 4), (co...` | Direct function call |
| | | | | | |
| 45 | `0x706821` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x706821` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x706822` | **CBRANCH** | `` | `(ram, 0x7067d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x706829` | **CALL** | `` | `(ram, 0x705b60, 8), (const, 0x6, 4)` | Direct function call |
| | | | | | |
| 49 | `0x706835` | **CALL** | `` | `(ram, 0x705b60, 8), (const, 0x6, 4)` | Direct function call |
| | | | | | |
| 50 | `0x70683c` | **CALL** | `` | `(ram, 0x705d20, 8)` | Direct function call |
| | | | | | |
| 51 | `0x706842` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 52 | `0x706848` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |