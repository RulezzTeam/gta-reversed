# P-code Listing: `FUN_005a56e0`

> **Function:** `FUN_005a56e0` | **Entry:** `0x5a56e0` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a56f0` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x5a56f3` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5a56f5` | **PTRADD** | `(unique, 0x10000037, 4)` | `(unique, 0x1000002f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3 | `0x5a56f5` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xbbc8c8, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x5a56f5` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5a56fb` | **BRANCH** | `` | `(ram, 0x5a5700, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x5a5700` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 7 | `0x5a5700` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5a5700` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5a5700` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x5a5703` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x5a5706` | **CBRANCH** | `` | `(ram, 0x5a5724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5a570a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x7c51a0, 8), (stack, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 13 | `0x5a5712` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5a5714` | **CBRANCH** | `` | `(ram, 0x5a5718, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5a5716` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5a5718` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer addition |
| 17 | `0x5a5718` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 18 | `0x5a5718` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5a5718` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5a571b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 21 | `0x5a571c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5a5722` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 23 | `0x5a5722` | **CBRANCH** | `` | `(ram, 0x5a5700, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5a5728` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 25 | `0x5a5728` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |