# P-code Listing: `FUN_005f1670`

> **Function:** `FUN_005f1670` | **Entry:** `0x5f1670` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f1679` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(stack, 0x8, 4), (const, 0x24, 4)` | Integer addition |
| 1 | `0x5f1679` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x5f167c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x5f1688` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer addition |
| 4 | `0x5f1688` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5f1688` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5f168b` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(stack, 0x8, 4), (const, 0x2c, 4)` | Integer addition |
| 7 | `0x5f168b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5f168b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5f168e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5f169e` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x5f169e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5f16a1` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x100000d5, 4), (stack, 0x8, 4)` | Integer subtraction |
| 13 | `0x5f16a1` | **COPY** | `(unique, 0x100000b5, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 14 | `0x5f16a1` | **COPY** | `(unique, 0x100000bd, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 15 | `0x5f16a1` | **CAST** | `(unique, 0x100000d5, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5f16a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5f16a3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5f16a3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5f16a3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5f16a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5f16a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5f16a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5f16a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5f16aa` | **FLOAT_SUB** | `(unique, 0x10000021, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x5f16b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5f16b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x5f16b5` | **FLOAT_SUB** | `(unique, 0x1000002d, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x5f16c7` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 29 | `0x5f16d4` | **FLOAT_NEG** | `(unique, 0x10000049, 4)` | `(unique, 0x10000021, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 30 | `0x5f16de` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 31 | `0x5f16f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x5f16f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x5f16f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x5f16f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x5f16fa` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000d9, 4), (register, 0x14, 4)` | Integer addition |
| 36 | `0x5f16fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 37 | `0x5f16fa` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 38 | `0x5f16fa` | **CAST** | `(unique, 0x100000d9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 39 | `0x5f16fa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5f1701` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 41 | `0x5f1702` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5f1702` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 43 | `0x5f1702` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5f1705` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x5f1708` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5f170e` | **FLOAT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000051, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x5f1714` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 48 | `0x5f1714` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x5f1717` | **FLOAT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000059, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x5f1719` | **FLOAT_NEG** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000065, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 51 | `0x5f171b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x10, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 52 | `0x5f171b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 53 | `0x5f171b` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 54 | `0x5f171b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 55 | `0x5f171b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5f171f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x5f171f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5f1722` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5f1722` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5f1725` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x5f1734` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 62 | `0x5f1734` | **CBRANCH** | `` | `(ram, 0x5f16a3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5f1734` | **COPY** | `(unique, 0x100000b9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 64 | `0x5f1734` | **COPY** | `(unique, 0x100000c1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x5f1741` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |