# P-code Listing: `FUN_00771648`

> **Function:** `FUN_00771648` | **Entry:** `0x771648` | **Total ops:** 80

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076fa58` | `0x76fa58` | — | [method.md](../FUN_0076fa58_0x76fa58/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char * | char | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x771653` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76fa58, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x77165e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x77165e` | **COPY** | `(unique, 0x10000078, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x771661` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4 | `0x771661` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000078, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x771663` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x771664` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x771666` | **CBRANCH** | `` | `(ram, 0x771661, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x77166c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x10000064, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x77166c` | **INT_SUB** | `(unique, 0x10000064, 4)` | `(const, 0x1, 4), (unique, 0x1000009c, 4)` | Integer subtraction |
| 10 | `0x77166c` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x771670` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (unique, 0x100000a0, 4)` | Direct function call |
| 12 | `0x771670` | **CAST** | `(unique, 0x100000a0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x771677` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x77167a` | **CBRANCH** | `` | `(ram, 0x7716c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x771684` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100000a4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x771684` | **CAST** | `(unique, 0x100000a4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x771687` | **COPY** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 18 | `0x771687` | **COPY** | `(unique, 0x10000094, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x771689` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x771689` | **CBRANCH** | `` | `(ram, 0x77168b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x771689` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 22 | `0x771689` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x771689` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x771689` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a8, 4)` | Load value from memory address |
| 25 | `0x771689` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4), (unique, 0x14...` | Store value to memory address |
| 26 | `0x771689` | **BRANCH** | `` | `(ram, 0x771689, 1)` | Unconditional jump to target address |
| 27 | `0x771689` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x771689` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000088, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x771689` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x771689` | **COPY** | `(unique, 0x10000088, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 31 | `0x771689` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 32 | `0x771689` | **CAST** | `(unique, 0x100000a8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 33 | `0x771689` | **CAST** | `(unique, 0x100000ac, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x77168d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000b0, 4), (const, 0x3, 4)` | Bitwise AND |
| 35 | `0x77168d` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x771690` | **COPY** | `(unique, 0x1000007c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 37 | `0x771690` | **COPY** | `(unique, 0x1000008c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x771692` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x771692` | **CBRANCH** | `` | `(ram, 0x771694, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x771692` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 41 | `0x771692` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x771692` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x771692` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 44 | `0x771692` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 45 | `0x771692` | **BRANCH** | `` | `(ram, 0x771692, 1)` | Unconditional jump to target address |
| 46 | `0x771692` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x771692` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000080, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x771692` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000090, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x771692` | **COPY** | `(unique, 0x10000080, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 50 | `0x771692` | **COPY** | `(unique, 0x10000090, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x771694` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| | | | | | |
| 52 | `0x771699` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x77169d` | **CBRANCH** | `` | `(ram, 0x7716bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7716a5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 55 | `0x7716a5` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 56 | `0x7716a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 57 | `0x7716a5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7716ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x7716ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7716af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 61 | `0x7716af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7716b5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 63 | `0x7716b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 64 | `0x7716b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7716ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 66 | `0x7716ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7716bd` | **BRANCH** | `` | `(ram, 0x7716c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x7716bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x7716c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x7716c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x7716c3` | **CBRANCH** | `` | `(ram, 0x7716cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7716d2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 73 | `0x7716d2` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 74 | `0x7716d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 75 | `0x7716d2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7716d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 77 | `0x7716d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7716da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x7716da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |