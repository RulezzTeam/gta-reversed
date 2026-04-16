# P-code Listing: `FUN_005a5820`

> **Function:** `FUN_005a5820` | **Entry:** `0x5a5820` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005619d0` | `0x5619d0` | — | [method.md](../FUN_005619d0_0x5619d0/method.md) | No |
| `FUN_007fb2d0` | `0x7fb2d0` | — | [method.md](../FUN_007fb2d0_0x7fb2d0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007faec0` | `0x7faec0` | — | [method.md](../FUN_007faec0_0x7faec0/method.md) | No |
| `FUN_00561a00` | `0x561a00` | — | [method.md](../FUN_00561a00_0x561a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a582d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5a5830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x5a5836` | **CALL** | `` | `(ram, 0x5619d0, 8)` | Direct function call |
| | | | | | |
| 3 | `0x5a5840` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb2d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 4 | `0x5a584c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb2d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 5 | `0x5a5851` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 6 | `0x5a5851` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5a5851` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5a5854` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x5a5854` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5a5854` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 11 | `0x5a5854` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5a5863` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5a586b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 14 | `0x5a586b` | **CBRANCH** | `` | `(ram, 0x5a59a2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5a5871` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 16 | `0x5a5874` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x5a5874` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5a5877` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 19 | `0x5a587e` | **BRANCH** | `` | `(ram, 0x5a5884, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x5a5884` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 21 | `0x5a5884` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5a5884` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5a5884` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5a5884` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5a5884` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5a588f` | **INT_LEFT** | `(unique, 0x100000be, 4)` | `(unique, 0x100000a9, 4), (const, 0x18, 4)` | Left bit shift |
| 27 | `0x5a588f` | **INT_ZEXT** | `(unique, 0x100000a9, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x5a588f` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5a58c0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 30 | `0x5a58cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x5a58ce` | **CBRANCH** | `` | `(ram, 0x5a58e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5a58ce` | **SUBPIECE** | `(stack, 0x9, 3)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 33 | `0x5a58db` | **PIECE** | `(unique, 0x100000c6, 4)` | `(stack, 0x9, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 34 | `0x5a58db` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5a58df` | **BRANCH** | `` | `(ram, 0x5a58e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x5a58e1` | **INT_LEFT** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000a4, 4), (const, 0x8, 4)` | Left bit shift |
| 37 | `0x5a58e1` | **INT_ZEXT** | `(unique, 0x100000a4, 4)` | `(stack, 0x9, 3)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5a58e1` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5a58e6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x5a5908` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 41 | `0x5a5914` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x5a5916` | **CBRANCH** | `` | `(ram, 0x5a5925, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5a5925` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5a5927` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x5a594e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 46 | `0x5a595a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x5a595c` | **CBRANCH** | `` | `(ram, 0x5a5966, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5a5966` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5a5968` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5a5968` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 51 | `0x5a5970` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5a5970` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 53 | `0x5a5973` | **SUBPIECE** | `(stack, 0xb, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 54 | `0x5a5977` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| 55 | `0x5a5977` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 56 | `0x5a5977` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5a597e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 58 | `0x5a5980` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5a5980` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xb, 1)` | Store value to memory address |
| | | | | | |
| 60 | `0x5a5983` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 61 | `0x5a5983` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x5a5983` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5a5986` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 64 | `0x5a5986` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5a5986` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 66 | `0x5a5986` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5a598a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 68 | `0x5a598d` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5a5990` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 70 | `0x5a5997` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 71 | `0x5a5997` | **CBRANCH** | `` | `(ram, 0x5a5880, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x5a59a3` | **CALL** | `` | `(ram, 0x7faec0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 73 | `0x5a59a9` | **CALL** | `` | `(ram, 0x7faec0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 74 | `0x5a59b7` | **CALL** | `` | `(ram, 0x561a00, 8)` | Direct function call |
| 75 | `0x5a59b7` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |