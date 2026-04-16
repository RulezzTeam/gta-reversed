# P-code Listing: `FUN_0056d2e0`

> **Function:** `FUN_0056d2e0` | **Entry:** `0x56d2e0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |
| bool | bool | — |
| ushort | ushort | — |
| char * | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d2e5` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x56d2f5` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x56d2fa` | **CBRANCH** | `` | `(ram, 0x56d306, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x56d2fc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x2d, 1)` | Store value to memory address |
| | | | | | |
| 4 | `0x56d304` | **INT_2COMP** | `(register, 0x4, 4)` | `(stack, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 5 | `0x56d306` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x56d306` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x56d30c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x9, 2), (register, 0x4, 2)` | Signed integer less-than (<) |
| 8 | `0x56d30c` | **CBRANCH** | `` | `(ram, 0x56d32b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x56d30e` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 10 | `0x56d30e` | **COPY** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x56d310` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x56d310` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x56d310` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000030, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x56d310` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x56d31a` | **INT_SDIV** | `(unique, 0x10000030, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Signed integer division |
| | | | | | |
| 16 | `0x56d324` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 17 | `0x56d325` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x10000030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 18 | `0x56d329` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x9, 2), (register, 0x8, 2)` | Signed integer less-than (<) |
| 19 | `0x56d329` | **CBRANCH** | `` | `(ram, 0x56d310, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x56d32b` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x56d32e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x10000053, 2)` | Signed integer less-than (<) |
| 22 | `0x56d32e` | **CBRANCH** | `` | `(ram, 0x56d35c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x56d32e` | **INT_ZEXT** | `(stack, 0xfffffffffffffffc, 2)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x56d32e` | **CAST** | `(unique, 0x10000053, 2)` | `(register, 0x1c, 2)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x56d330` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000055, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x56d330` | **CAST** | `(unique, 0x10000055, 2)` | `(stack, 0xfffffffffffffffc, 2)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x56d337` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x10000057, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x56d337` | **CAST** | `(unique, 0x10000057, 2)` | `(register, 0x1c, 2)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x56d33e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 30 | `0x56d33e` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x1000003f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x56d33e` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 32 | `0x56d342` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0x1c, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x56d342` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x56d345` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000004b, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x56d345` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x56d345` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x56d34d` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Signed integer division |
| 38 | `0x56d34d` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 39 | `0x56d34f` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x30, 1)` | Integer addition |
| 40 | `0x56d34f` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 41 | `0x56d352` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 42 | `0x56d354` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x56d355` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 44 | `0x56d355` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x56d358` | **CBRANCH** | `` | `(ram, 0x56d345, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 46 | `0x56d358` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x56d35c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000059, 2)` | Sign-extend integer to a larger bit-width |
| 48 | `0x56d35c` | **CAST** | `(unique, 0x10000059, 2)` | `(stack, 0xfffffffffffffffc, 2)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x56d361` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x1000005b, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x56d361` | **CAST** | `(unique, 0x1000005b, 2)` | `(register, 0x1c, 2)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x56d367` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x10000043, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x56d367` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x56d367` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 54 | `0x56d36d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SDIV** | Signed integer division |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |