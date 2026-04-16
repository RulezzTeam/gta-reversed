# P-code Listing: `FUN_004d8820`

> **Function:** `FUN_004d8820` | **Entry:** `0x4d8820` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined2 | undefined2 | — |
| undefined4 * | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8820` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x4d8825` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 2 | `0x4d8825` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 3 | `0x4d8825` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 4 | `0x4d8825` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 5 | `0x4d8825` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4d8825` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4d8832` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4d8834` | **CBRANCH** | `` | `(ram, 0x4d8865, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4d8836` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| 10 | `0x4d8836` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 11 | `0x4d883a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x7400, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x4d883c` | **CBRANCH** | `` | `(ram, 0x4d8865, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4d883f` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x4d8842` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe64, 4)` | Integer addition |
| 15 | `0x4d8842` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 16 | `0x4d8842` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 17 | `0x4d8842` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4d884b` | **BRANCH** | `` | `(ram, 0x4d8850, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x4d8850` | **LOAD** | `(unique, 0x1000002f, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 20 | `0x4d8850` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4d8850` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4d8850` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7d00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4d8850` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4d8852` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x4d8854` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 26 | `0x4d8854` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4d8854` | **CALLIND** | `(register, 0x0, 2)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x4d8854` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4d8857` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 30 | `0x4d885a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x4d885d` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x4d8860` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 33 | `0x4d8860` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x4d8861` | **CBRANCH** | `` | `(ram, 0x4d8850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4d8866` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |