# P-code Listing: `thunk_FUN_0156f180`

> **Function:** `thunk_FUN_0156f180` | **Entry:** `0x45d6c0` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0045c850` | `0x45c850` | — | [method.md](../FUN_0045c850_0x45c850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 * | undefined4 | — |
| undefined8 | undefined8 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156f197` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1 | `0x156f1b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x156f1b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x156f1b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x156f1b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x156f1b7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x156f1b9` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x97fb88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x156f1c0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 8 | `0x156f1c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x156f1c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x156f1c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x156f1c0` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x156f1c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x156f1c8` | **CBRANCH** | `` | `(ram, 0x156f1ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x156f1cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x156f1ce` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x156f1d0` | **INT_NOTEQUAL** | `(unique, 0x10000024, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x156f1d2` | **CBRANCH** | `` | `(ram, 0x156f1ea, 1), (unique, 0x10000024, 1)` | Conditional branch based on boolean condition |
| 18 | `0x156f1d2` | **MULTIEQUAL** | `(unique, 0x10000020, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x156f1d2` | **MULTIEQUAL** | `(unique, 0x10000029, 4)` | `(register, 0x4, 4), (unique, 0x10000049, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x156f1d2` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x156f1d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x156f1d6` | **CBRANCH** | `` | `(ram, 0x156f1ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x156f1d9` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x45c850, 8), (unique, 0x17000, 1)` | Direct function call |
| 24 | `0x156f1d9` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x156f1d9` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x156f1d9` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000041, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x156f1d9` | **INT_RIGHT** | `(unique, 0x10000041, 8)` | `(unique, 0x10000059, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x156f1d9` | **CAST** | `(unique, 0x10000059, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x156f1de` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 30 | `0x156f1e0` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x156f1e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x156f1e8` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x156f1ea` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x186a0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x156f1ea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000029, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x156f1f0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x156f1f7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000061, 4), (const, 0xa43088, 4)` | Signed integer less-than (<) |
| 37 | `0x156f1f7` | **CBRANCH** | `` | `(ram, 0x156f1c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 38 | `0x156f1f7` | **CAST** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x156f1fe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x156f1ff` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000020, 4), (const, 0x4c, 4)` | Integer addition |
| 41 | `0x156f1ff` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000029, 4), (unique, 0x7100, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 42 | `0x156f1ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4)` | Load value from memory address |
| 43 | `0x156f1ff` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x156f203` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 45 | `0x156f205` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000020, 4), (const, 0x50, 4)` | Integer addition |
| 46 | `0x156f205` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000029, 4), (unique, 0x7100, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 47 | `0x156f205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000051, 4)` | Load value from memory address |
| 48 | `0x156f205` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x156f209` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 50 | `0x156f209` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x156f20c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000020, 4), (const, 0x54, 4)` | Integer addition |
| 52 | `0x156f20c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000029, 4), (unique, 0x7100, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 53 | `0x156f20c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000055, 4)` | Load value from memory address |
| 54 | `0x156f20c` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x156f210` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 56 | `0x156f210` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x156f218` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |