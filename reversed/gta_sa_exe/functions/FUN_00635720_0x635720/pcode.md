# P-code Listing: `FUN_00635720`

> **Function:** `FUN_00635720` | **Entry:** `0x635720` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x635725` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x635729` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x63572b` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc188f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x635730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4 | `0x635730` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x635730` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x635730` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x635732` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x635734` | **CBRANCH** | `` | `(ram, 0x63573d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x635734` | **COPY** | `(unique, 0x10000093, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x635736` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x635739` | **CBRANCH** | `` | `(ram, 0x63573d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x635739` | **COPY** | `(unique, 0x10000097, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x63573b` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x63573d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 15 | `0x63573d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000097, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x63573f` | **CBRANCH** | `` | `(ram, 0x635782, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x635741` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x635744` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x63574b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc18bef, 4), (unique, 0x100000ab, 4)` | Signed integer less-than (<) |
| 20 | `0x63574b` | **CBRANCH** | `` | `(ram, 0x635730, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 21 | `0x63574b` | **CAST** | `(unique, 0x100000ab, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x63574d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x635750` | **CBRANCH** | `` | `(ram, 0x6357a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x635757` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0xc188f0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x635757` | **INT_MULT** | `(unique, 0x1000006b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 26 | `0x635757` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000053, 4), (unique, 0x1000006b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x63575e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 28 | `0x635760` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 29 | `0x635765` | **LOAD** | `(unique, 0x100000b3, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x635765` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0xc188fc, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x635765` | **INT_MULT** | `(unique, 0x10000073, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 32 | `0x635765` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4), (unique, 0x10000073, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 33 | `0x635765` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x63576b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x63576d` | **CBRANCH** | `` | `(ram, 0x635775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x63576f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b7, 4)` | Load value from memory address |
| 37 | `0x63576f` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x635773` | **LOAD** | `(unique, 0x100000bb, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 39 | `0x635773` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 40 | `0x635773` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x635775` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x63577a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 43 | `0x63577a` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0xc188fc, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x63577a` | **INT_MULT** | `(unique, 0x1000007b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 45 | `0x63577a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000007b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x635781` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x635785` | **LOAD** | `(unique, 0x1000009f, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x635785` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0xc188fc, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x635785` | **INT_MULT** | `(unique, 0x10000083, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 50 | `0x635785` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000083, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 51 | `0x635785` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x63578b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x63578d` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0xc188fc, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x63578d` | **INT_MULT** | `(unique, 0x1000008b, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 55 | `0x63578d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000063, 4), (unique, 0x1000008b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x635793` | **CBRANCH** | `` | `(ram, 0x63579b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x635795` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a3, 4)` | Load value from memory address |
| 58 | `0x635795` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x635799` | **LOAD** | `(unique, 0x100000a7, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 60 | `0x635799` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 61 | `0x635799` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x63579b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x6357a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 64 | `0x6357a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 65 | `0x6357a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x6357aa` | **CBRANCH** | `` | `(ram, 0x6357b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x6357ac` | **LOAD** | `(unique, 0x100000af, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 68 | `0x6357ac` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6357b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 70 | `0x6357b0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 71 | `0x6357b3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x6357b6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |