# P-code Listing: `FUN_00531070`

> **Function:** `FUN_00531070` | **Entry:** `0x531070` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x10000068, 4)` | — | — | Yes |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0052fd40` | `0x52fd40` | — | [method.md](../FUN_0052fd40_0x52fd40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53107d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x531083` | **COPY** | `(unique, 0x10000040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x531085` | **CBRANCH** | `` | `(ram, 0x53108c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x531087` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x53108a` | **CBRANCH** | `` | `(ram, 0x531096, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x53108c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x531092` | **CBRANCH** | `` | `(ram, 0x531096, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x531094` | **COPY** | `(unique, 0x1000003f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x531096` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 9 | `0x531096` | **MULTIEQUAL** | `(unique, 0x1000003e, 1)` | `(unique, 0x10000040, 1), (unique, 0x10000040, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x531099` | **CBRANCH** | `` | `(ram, 0x5310a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5310a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x5310a6` | **CBRANCH** | `` | `(ram, 0x5310b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5310b3` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x3, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 14 | `0x5310b3` | **CBRANCH** | `` | `(ram, 0x5310f5, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5310b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 16 | `0x5310b5` | **CALLIND** | `` | `(unique, 0x10000068, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x5310b5` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 18 | `0x5310b5` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5310b5` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 20 | `0x5310b5` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0x531128, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x5310b5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000060, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5310b5` | **CAST** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5310fb` | **CBRANCH** | `` | `(ram, 0x531120, 1), (unique, 0x1000003e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5310ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 25 | `0x5310ff` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x531107` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x531109` | **CBRANCH** | `` | `(ram, 0x531120, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x531110` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x531112` | **CBRANCH** | `` | `(ram, 0x531120, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x53111b` | **CALL** | `` | `(ram, 0x52fd40, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 31 | `0x53111b` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x531120` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x531125` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 34 | `0x531125` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |