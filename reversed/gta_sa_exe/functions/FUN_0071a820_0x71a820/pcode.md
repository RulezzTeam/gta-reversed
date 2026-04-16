# P-code Listing: `FUN_0071a820`

> **Function:** `FUN_0071a820` | **Entry:** `0x71a820` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0071a220` | `0x71a220` | — | [method.md](../FUN_0071a220_0x71a220/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71a834` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x71a220, 8), (const, 0x0, 4), (stack, 0x4, 4), (st...` | Direct function call |
| 1 | `0x71a834` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x71a834` | **INDIRECT** | `(ram, 0xc71a6c, 4)` | `(ram, 0xc71a6c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x71a834` | **INDIRECT** | `(ram, 0xc71a70, 4)` | `(ram, 0xc71a70, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x71a834` | **INDIRECT** | `(ram, 0xc71a74, 4)` | `(ram, 0xc71a74, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x71a83f` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(ram, 0xc71a68, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x71a845` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x71a84c` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x71a85b` | **FLOAT_ADD** | `(unique, 0x1000005c, 4)` | `(ram, 0xc71a68, 4), (ram, 0xc71a68, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x71a85d` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000044, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x71a85f` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000048, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| 11 | `0x71a85f` | **INT2FLOAT** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 12 | `0x71a863` | **FLOAT_SUB** | `(unique, 0x10000050, 4)` | `(stack, 0x8, 4), (unique, 0x1000004c, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x71a871` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xc71a6c, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 14 | `0x71a87c` | **CBRANCH** | `` | `(ram, 0x71a89c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x71a884` | **FLOAT_SUB** | `(unique, 0x10000079, 4)` | `(ram, 0xc71a70, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x71a888` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (ram, 0xc71a6c, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x71a88e` | **FLOAT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x1000007d, 4), (ram, 0xc71a74, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x71a894` | **FLOAT_SUB** | `(unique, 0x10000085, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000081, 4)` | Floating-point subtraction |
| | | | | | |
| 19 | `0x71a89c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000085, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x71a8a3` | **CALL** | `` | `(ram, 0x71a700, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 21 | `0x71a8a3` | **INDIRECT** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x71a8a3` | **INDIRECT** | `(ram, 0xc71a6c, 4)` | `(ram, 0xc71a6c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x71a8a3` | **INDIRECT** | `(ram, 0xc71a70, 4)` | `(ram, 0xc71a70, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x71a8a3` | **INDIRECT** | `(ram, 0xc71a74, 4)` | `(ram, 0xc71a74, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x71a8ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x71a8ae` | **COPY** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4)` | Direct copy/assignment of a value |
| 27 | `0x71a8ae` | **COPY** | `(ram, 0xc71a6c, 4)` | `(ram, 0xc71a6c, 4)` | Direct copy/assignment of a value |
| 28 | `0x71a8ae` | **COPY** | `(ram, 0xc71a70, 4)` | `(ram, 0xc71a70, 4)` | Direct copy/assignment of a value |
| 29 | `0x71a8ae` | **COPY** | `(ram, 0xc71a74, 4)` | `(ram, 0xc71a74, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_ADD** | Floating-point addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |