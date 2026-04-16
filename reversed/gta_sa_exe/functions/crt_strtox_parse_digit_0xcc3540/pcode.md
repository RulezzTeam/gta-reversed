# P-code Listing: `parse_digit`

> **Function:** `parse_digit` | **Entry:** `0xcc3540` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `__crt_strtox` |
| **Qualified namespace** | `__crt_strtox` |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc354a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 1), (const, 0x30, 1)` | Signed integer less-than (<) |
| 1 | `0xcc354a` | **CBRANCH** | `` | `(ram, 0xcc355e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xcc3553` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x39, 1), (stack, 0x4, 1)` | Signed integer less-than (<) |
| 3 | `0xcc3553` | **CBRANCH** | `` | `(ram, 0xcc355e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xcc3555` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0xcc3559` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0xcc355c` | **BRANCH** | `` | `(ram, 0xcc3597, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0xcc3565` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 1), (const, 0x61, 1)` | Signed integer less-than (<) |
| 8 | `0xcc3565` | **CBRANCH** | `` | `(ram, 0xcc3579, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0xcc356e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x66, 1), (stack, 0x4, 1)` | Signed integer less-than (<) |
| 10 | `0xcc356e` | **CBRANCH** | `` | `(ram, 0xcc3579, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0xcc3570` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0xcc3574` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x57, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0xcc3577` | **BRANCH** | `` | `(ram, 0xcc3597, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0xcc3580` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 1), (const, 0x41, 1)` | Signed integer less-than (<) |
| 15 | `0xcc3580` | **CBRANCH** | `` | `(ram, 0xcc3594, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0xcc3589` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x46, 1), (stack, 0x4, 1)` | Signed integer less-than (<) |
| 17 | `0xcc3589` | **CBRANCH** | `` | `(ram, 0xcc3594, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0xcc358b` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 19 | `0xcc358f` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x37, 4)` | Integer subtraction |
| | | | | | |
| 20 | `0xcc3592` | **BRANCH** | `` | `(ram, 0xcc3597, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0xcc3594` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0xcc3597` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0xcc3598` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |