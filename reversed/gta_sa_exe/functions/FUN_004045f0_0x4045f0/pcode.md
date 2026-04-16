# P-code Listing: `FUN_004045f0`

> **Function:** `FUN_004045f0` | **Entry:** `0x4045f0` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004042d0` | `0x4042d0` | — | [method.md](../FUN_004042d0_0x4042d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4045f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000076, 4)` | Load value from memory address |
| 1 | `0x4045f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4045f5` | **CAST** | `(unique, 0x10000076, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4045f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4045fa` | **CBRANCH** | `` | `(ram, 0x40461a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x404601` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3ef8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x404603` | **CBRANCH** | `` | `(ram, 0x404653, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x404611` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4042d0, 8), (stack, 0x4, 4), (const, 0xc30c0000, 4)` | Direct function call |
| 8 | `0x404611` | **INDIRECT** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x404616` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x404618` | **BRANCH** | `` | `(ram, 0x40464d, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x40461e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x404620` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 13 | `0x404620` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 14 | `0x404627` | **CBRANCH** | `` | `(ram, 0x404653, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x404629` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x40462b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x40462b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x404630` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 19 | `0x404633` | **CBRANCH** | `` | `(ram, 0x404653, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x404635` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x404635` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x404638` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x404638` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 24 | `0x404638` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x404640` | **CBRANCH** | `` | `(ram, 0x404653, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x404642` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x404642` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x404645` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x404645` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x40464a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 31 | `0x40464d` | **CBRANCH** | `` | `(ram, 0x404653, 1), (unique, 0x1000005d, 1)` | Conditional branch based on boolean condition |
| 32 | `0x40464d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x40464d` | **MULTIEQUAL** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (ram, 0x8e3ef8, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x40464d` | **BOOL_NEGATE** | `(unique, 0x1000005d, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 35 | `0x40464f` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000007a, 4), (const, 0x2e, 4)` | Integer addition |
| 36 | `0x40464f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 37 | `0x40464f` | **INDIRECT** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x40464f` | **CAST** | `(unique, 0x1000007a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 39 | `0x40464f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x404653` | **MULTIEQUAL** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4), (ram, 0x8e3ef8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x404654` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 42 | `0x404654` | **COPY** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4)` | Direct copy/assignment of a value |
| 43 | `0x404654` | **COPY** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4)` | Direct copy/assignment of a value |
| 44 | `0x404654` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 45 | `0x404654` | **COPY** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4)` | Direct copy/assignment of a value |
| 46 | `0x404654` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 47 | `0x404654` | **COPY** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4)` | Direct copy/assignment of a value |
| 48 | `0x404654` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x404654` | **COPY** | `(ram, 0x8e3ef8, 4)` | `(ram, 0x8e3ef8, 4)` | Direct copy/assignment of a value |
| 50 | `0x404654` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |