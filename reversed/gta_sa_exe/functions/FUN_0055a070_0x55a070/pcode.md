# P-code Listing: `FUN_0055a070`

> **Function:** `FUN_0055a070` | **Entry:** `0x55a070` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00559760` | `0x559760` | — | [method.md](../FUN_00559760_0x559760/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| undefined4 | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a07a` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x55a07e` | **CBRANCH** | `` | `(ram, 0x55a090, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x55a080` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x55a084` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 4 | `0x55a084` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x55a084` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000020, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x55a08b` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 7 | `0x55a08b` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 8 | `0x55a090` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 9 | `0x55a095` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x55a098` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x55a09b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 12 | `0x55a09b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 13 | `0x55a09b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000028, 4), (register, 0x...` | Store value to memory address |
| 14 | `0x55a09b` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x55a09b` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x55a0a3` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 17 | `0x55a0a3` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |