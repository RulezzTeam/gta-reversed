# P-code Listing: `thunk_FUN_0156ef90`

> **Function:** `thunk_FUN_0156ef90` | **Entry:** `0x448990` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00448740` | `0x448740` | — | [method.md](../FUN_00448740_0x448740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| longlong | longlong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156ef96` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x96c048, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x156ef9b` | **BRANCH** | `` | `(ram, 0x156efa0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x156efa0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000004e, 4)` | Load value from memory address |
| 3 | `0x156efa0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x156efa0` | **INT_LEFT** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000003a, 8), (const, 0x20, 4)` | Left bit shift |
| 5 | `0x156efa0` | **INT_ZEXT** | `(unique, 0x1000003a, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x156efa0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x156efa0` | **CAST** | `(unique, 0x1000004e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156efa3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x156efa5` | **CBRANCH** | `` | `(ram, 0x156efc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x156efac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x156efb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x156efb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x156efb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x156efb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x156efc0` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x448740, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 16 | `0x156efc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x156efc5` | **SUBPIECE** | `(register, 0x0, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 18 | `0x156efc7` | **CBRANCH** | `` | `(ram, 0x156efdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x156efc9` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x8, 4), (const, 0xd8, 4)` | Integer addition |
| 20 | `0x156efc9` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000046, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x156efc9` | **MULTIEQUAL** | `(unique, 0x10000022, 8)` | `(unique, 0x1000002a, 8), (VARIABLE, 0x0, 8)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x156efc9` | **INT_RIGHT** | `(unique, 0x10000046, 8)` | `(unique, 0x10000052, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x156efc9` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 24 | `0x156efc9` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x156efd5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000005e, 4), (const, 0x96ea78, 4)` | Signed integer less-than (<) |
| 26 | `0x156efd5` | **CBRANCH** | `` | `(ram, 0x156efa0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 27 | `0x156efd5` | **CAST** | `(unique, 0x1000005e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x156efd7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x156efdb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x156efdd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x156efe0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |