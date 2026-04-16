# P-code Listing: `FUN_005d3b40`

> **Function:** `FUN_005d3b40` | **Entry:** `0x5d3b40` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0055a070` | `0x55a070` | — | [method.md](../FUN_0055a070_0x55a070/method.md) | No |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |
| `FUN_00558ec0` | `0x558ec0` | — | [method.md](../FUN_00558ec0_0x558ec0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3b47` | **CALL** | `(unique, 0x100000cf, 10)` | `(ram, 0x558e40, 8), (const, 0xb0, 4)` | Direct function call |
| 1 | `0x5d3b47` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000cf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x5d3b4c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3 | `0x5d3b54` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xb1, 4), (unique, 0xa900, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5d3b60` | **CALL** | `` | `(ram, 0x55a070, 8), (const, 0xb0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 5 | `0x5d3b6f` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000cb, 4), (const, 0x14...` | Direct function call |
| 6 | `0x5d3b6f` | **PTRSUB** | `(unique, 0x100000cb, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5d3b7e` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000c7, 4), (const, 0x37...` | Direct function call |
| 8 | `0x5d3b7e` | **PTRSUB** | `(unique, 0x100000c7, 4)` | `(const, 0x0, 4), (const, 0xb79000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5d3b8d` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000c3, 4), (const, 0x80...` | Direct function call |
| 10 | `0x5d3b8d` | **PTRSUB** | `(unique, 0x100000c3, 4)` | `(const, 0x0, 4), (const, 0xb78e90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5d3b99` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000b7, 4), (const, 0x8, 4)` | Direct function call |
| 12 | `0x5d3b99` | **PTRSUB** | `(unique, 0x100000b7, 4)` | `(const, 0x0, 4), (const, 0xb78a00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x5d3b9e` | **CALL** | `` | `(ram, 0x558ec0, 8)` | Direct function call |
| | | | | | |
| 14 | `0x5d3baa` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000bf, 4), (const, 0x38...` | Direct function call |
| 15 | `0x5d3baa` | **PTRSUB** | `(unique, 0x100000bf, 4)` | `(const, 0x0, 4), (const, 0xb78e58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5d3bb9` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000bb, 4), (const, 0x19...` | Direct function call |
| 17 | `0x5d3bb9` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0xb78cc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x5d3bc1` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb78202, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x5d3bc6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5d3bcb` | **BRANCH** | `` | `(ram, 0x5d3bd0, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x5d3bd0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5d3bd0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x5d3bd3` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x18, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 24 | `0x5d3bdb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x5d3bde` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 26 | `0x5d3bde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x5d3bdf` | **CBRANCH** | `` | `(ram, 0x5d3bd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5d3be2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5d3be5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |