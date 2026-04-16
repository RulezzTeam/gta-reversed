# P-code Listing: `FUN_00654b80`

> **Function:** `FUN_00654b80` | **Entry:** `0x654b80` | **Total ops:** 81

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
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x654b84` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x654b84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x654b84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x654b87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x654b89` | **CBRANCH** | `` | `(ram, 0x654b90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x654b8b` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x654b8b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x654b8e` | **BRANCH** | `` | `(ram, 0x654b93, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x654b90` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x654b90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x654b93` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x654b93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x654b93` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x654b93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x654b97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 15 | `0x654b97` | **FLOAT_SUB** | `(unique, 0x10000009, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x654b9a` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x654b9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x654b9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x654b9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x654b9e` | **FLOAT_SUB** | `(unique, 0x100000a9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 21 | `0x654b9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x654ba1` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 23 | `0x654ba1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x654baa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x654bb0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 26 | `0x654bb2` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 27 | `0x654bb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x654bb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x654bb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 30 | `0x654bb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x654bb8` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 32 | `0x654bb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x654bb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x654bbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 35 | `0x654bbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x654bbe` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 37 | `0x654bbe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x654bbe` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000a9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 39 | `0x654bbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x654bc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x654bc4` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(unique, 0x10000009, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x654bc8` | **FLOAT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000b5, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x654bca` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 44 | `0x654bca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x654bca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x654bcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x654bcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x654bd4` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x654bda` | **FLOAT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000e9, 4), (unique, 0x100000bd, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x654bde` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 51 | `0x654bde` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(unique, 0x100000e5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x654be0` | **FLOAT_SUB** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000009, 4), (unique, 0x10000031, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x654be6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000002d, 4)` | Store value to memory address |
| | | | | | |
| 54 | `0x654be8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x654be8` | **FLOAT_MULT** | `(unique, 0x1000004d, 4)` | `(unique, 0x100000e5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 56 | `0x654be8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x654beb` | **FLOAT_SUB** | `(unique, 0x10000051, 4)` | `(unique, 0x100000a9, 4), (unique, 0x1000004d, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x654bf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 59 | `0x654bf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x654bf6` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000051, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x654bfc` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x1000002d, 4), (unique, 0x1000002d, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x654c00` | **FLOAT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000069, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x654c02` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000071, 4), (const, 0x322bcc77, 4)` | Floating-point less-than |
| | | | | | |
| 64 | `0x654c0f` | **CBRANCH** | `` | `(ram, 0x654c27, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x654c11` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 66 | `0x654c11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x654c11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x654c14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x654c16` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 70 | `0x654c18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x654c18` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x654c1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 73 | `0x654c1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x654c1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x654c1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x654c21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 77 | `0x654c21` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x654c24` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 79 | `0x654c27` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 80 | `0x654c2c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |