# P-code Listing: `FUN_00607050`

> **Function:** `FUN_00607050` | **Entry:** `0x607050` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00406a7c` | `0x406a7c` | — | [method.md](../FUN_00406a7c_0x406a7c/method.md) | No |
| `FUN_006006b0` | `0x6006b0` | — | [method.md](../FUN_006006b0_0x6006b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined1 | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x607057` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x60705a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x607061` | **CBRANCH** | `` | `(ram, 0x60706f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x607063` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x406a7c, 8)` | Direct function call |
| 4 | `0x607063` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x607076` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x607080` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x607080` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x607080` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x607080` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0xc0b01c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x607086` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x607088` | **CBRANCH** | `` | `(ram, 0x607096, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x60708a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x60708d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 14 | `0x60708d` | **CBRANCH** | `` | `(ram, 0x607080, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x607093` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x6070a6` | **INT_MULT** | `(unique, 0x1000004f, 4)` | `(register, 0x1c, 4), (const, 0x267, 4)` | Integer multiplication |
| 17 | `0x6070a6` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004f, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x6070a6` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000053, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x6070ab` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 20 | `0x6070ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x6070ab` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0xc0b01c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x6070b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000043, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 23 | `0x6070b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 1)` | Store value to memory address |
| 24 | `0x6070b2` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0xc0afe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x6070b8` | **INT_SUB** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (unique, 0x1000005f, 4)` | Integer subtraction |
| 26 | `0x6070b8` | **CAST** | `(unique, 0x1000005f, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6070ba` | **COPY** | `(register, 0x14, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6070c0` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (unique, 0x10000063, 4)` | Integer addition |
| 29 | `0x6070c0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x6070c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6070c0` | **CAST** | `(unique, 0x10000063, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6070c6` | **CALL** | `` | `(ram, 0x6006b0, 8), (unique, 0x6c00, 4)` | Direct function call |
| | | | | | |
| 33 | `0x6070cb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x6070ce` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 35 | `0x6070ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x6070cf` | **CBRANCH** | `` | `(ram, 0x6070c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6070d5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 38 | `0x6070d5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x6070d5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 40 | `0x6070da` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6070de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |