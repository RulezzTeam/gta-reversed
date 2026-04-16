# P-code Listing: `FUN_004d83e0`

> **Function:** `FUN_004d83e0` | **Entry:** `0x4d83e0` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f11d0` | `0x4f11d0` | — | [method.md](../FUN_004f11d0_0x4f11d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined2 * | undefined2 | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d83ea` | **CALL** | `` | `(ram, 0x4f11d0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4d83ef` | **PTRADD** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4d83ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d83f2` | **PTRADD** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4), (const, 0x110, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4d83f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d83f8` | **COPY** | `(register, 0x8, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4d8400` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 7 | `0x4d8400` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4d8400` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4d8400` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4d8400` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x45, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x4d8407` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xc47a0000...` | Store value to memory address |
| | | | | | |
| 12 | `0x4d840d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 13 | `0x4d8410` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x4d8413` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x4d8416` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x4d8416` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4d8417` | **CBRANCH** | `` | `(ram, 0x4d8400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4d8419` | **PTRADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x688, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4d8419` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4d841f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4d8427` | **BRANCH** | `` | `(ram, 0x4d8430, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x4d8430` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 23 | `0x4d8430` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4d8430` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4d8430` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xfffffed4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4d8437` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffff, 2)` | Store value to memory address |
| | | | | | |
| 27 | `0x4d843a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x4d843d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x4d843d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x4d843e` | **CBRANCH** | `` | `(ram, 0x4d8430, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4d8445` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x410, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4d8445` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000039, 4), (const, 0x3f8...` | Store value to memory address |
| 33 | `0x4d8445` | **CAST** | `(unique, 0x10000039, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4d844b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x414, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4d844b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003d, 4), (const, 0x3f8...` | Store value to memory address |
| 36 | `0x4d844b` | **CAST** | `(unique, 0x1000003d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4d8451` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x418, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4d8451` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000041, 4), (const, 0x3f8...` | Store value to memory address |
| 39 | `0x4d8451` | **CAST** | `(unique, 0x10000041, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4d8457` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x41c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4d8457` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000045, 4), (const, 0x3f8...` | Store value to memory address |
| 42 | `0x4d8457` | **CAST** | `(unique, 0x10000045, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4d845d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x420, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4d845d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000049, 4), (const, 0x3f8...` | Store value to memory address |
| 45 | `0x4d845d` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4d8463` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x424, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4d8463` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4), (const, 0x3f8...` | Store value to memory address |
| 48 | `0x4d8463` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4d8469` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4d8469` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000051, 4), (const, 0x0, 2)` | Store value to memory address |
| 51 | `0x4d8469` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4d8470` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xda8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4d8470` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 54 | `0x4d8476` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4d8476` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 56 | `0x4d8479` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 57 | `0x4d847b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4d847b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 59 | `0x4d847e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x88, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4d847e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000055, 4), (const, 0xfff...` | Store value to memory address |
| 61 | `0x4d847e` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4d848c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |